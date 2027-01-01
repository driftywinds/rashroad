package com.roadrash.port;

import android.content.ContentResolver;
import android.database.Cursor;
import android.net.Uri;
import android.provider.DocumentsContract;
import android.util.Log;

import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;

/**
 * Copies a user-picked Storage Access Framework folder tree into app-private storage
 * (filesDir/gamedata). Only the original game files are expected; nothing is modified.
 *
 * Only the folders and files the game reads are copied. The clips are optional: VIDEO/*.AVI,
 * about 300 MB. The .MP4 versions (in VIDEO and VIDEO_UP) are not played by the port. Saved
 * games (*.RRS) in the folder are copied too; new saves go to filesDir/saves (ROADRASH_PREFS).
 *
 * The decisions (which files, how much room, the SHA-256 check, the message) are in
 * ImportRules, which has no Android types and is tested on the JVM. This class only talks to
 * the provider and the disk. Blocking calls: run it on a background thread.
 */
final class AssetImporter {
    private static final String TAG = "RoadRashImport";
    static final String GAMEDATA_DIR = "gamedata";

    /** Written last, so an interrupted import is not mistaken for a complete one. */
    private static final String DONE_MARKER = ".import_complete";
    private static final String VIDEO_DIR = "VIDEO";
    private static final String[] PROJECTION = {
        DocumentsContract.Document.COLUMN_DOCUMENT_ID,
        DocumentsContract.Document.COLUMN_DISPLAY_NAME,
        DocumentsContract.Document.COLUMN_MIME_TYPE,
        DocumentsContract.Document.COLUMN_SIZE
    };

    /** The program file is hashed at most once per file (size and modification time remember the answer). */
    private static final ImportRules.HashCache EXE_HASHES = new ImportRules.HashCache();

    private AssetImporter() {
    }

    /** The SHA-256 the program is checked against: the known one, unless a test changed it. */
    private static volatile String exeSha = ImportRules.EXE_SHA256;

    /**
     * Tests only (package-private, never called by the app): lets a made-up program count as the
     * known one, so the importer can be tested on a JVM without the real game. Set back to
     * ImportRules.EXE_SHA256 after the test.
     */
    static void setKnownExeForTest(String sha256) {
        exeSha = sha256;
    }

    /** The files of filesDir/gamedata as ImportRules looks at them (names without regard to case). */
    static ImportRules.Installed installed(final File filesDir) {
        final File gameDir = new File(filesDir, GAMEDATA_DIR);
        return new ImportRules.Installed() {
            public boolean file(List<String> path) {
                File f = find(gameDir, path);
                return f != null && f.isFile();
            }

            public long length(List<String> path) {
                File f = find(gameDir, path);
                return f != null && f.isFile() ? f.length() : 0L;
            }

            public boolean dir(List<String> path) {
                File f = find(gameDir, path);
                return f != null && f.isDirectory();
            }

            public List<String> list(List<String> dir) {
                List<String> out = new ArrayList<>();
                File d = find(gameDir, dir);
                File[] children = d == null ? null : d.listFiles();
                if (children != null) {
                    for (File c : children) {
                        out.add(c.getName());
                    }
                }
                return out;
            }
        };
    }

    /** True when the minimal non-video data set appears to be in app-private storage. */
    static boolean isPlayable(File filesDir) {
        File root = new File(filesDir, GAMEDATA_DIR);
        return new File(root, DONE_MARKER).isFile() && hasRequiredFiles(root);
    }

    /** The clips are there: at least one VIDEO/*.AVI in the game folder. */
    static boolean hasVideos(File filesDir) {
        return ImportRules.hasClips(installed(filesDir));
    }

    /** A file below root by its path, found without regard to case as the game finds it. */
    private static File find(File root, List<String> path) {
        File cur = root;
        for (String part : path) {
            if (!cur.isDirectory()) {
                return null;
            }
            File[] children = cur.listFiles();
            if (children == null) {
                return null;
            }
            File found = null;
            for (File child : children) {
                if (child.getName().equalsIgnoreCase(part)) {
                    found = child;
                    break;
                }
            }
            if (found == null) {
                return null;
            }
            cur = found;
        }
        return cur;
    }

    private static boolean hasRequiredFiles(File root) {
        for (String rel : ImportRules.REQUIRED_FILES) {
            File f = find(root, ImportRules.split(rel));
            if (f == null || !f.isFile() || f.length() == 0) {
                return false;
            }
        }
        for (String rel : ImportRules.REQUIRED_DIRS) {
            File d = find(root, ImportRules.split(rel));
            if (d == null || !d.isDirectory()) {
                return false;
            }
        }
        return true;
    }

    private static boolean safeName(String name) {
        return name != null && !name.isEmpty() && !".".equals(name) && !"..".equals(name)
                && name.indexOf('/') < 0 && name.indexOf('\\') < 0 && name.indexOf('\0') < 0;
    }

    /** One provider document kept for the copy. */
    private static final class Doc {
        final String docId;
        final String rel;
        final long size;

        Doc(String docId, String rel, long size) {
            this.docId = docId;
            this.rel = rel;
            this.size = size;
        }
    }

    /** The provider's view of the picked folder; documents are remembered as they are listed. */
    private static final class Picked implements ImportRules.Picked {
        final ContentResolver resolver;
        final Uri treeUri;
        final Map<String, Doc> docs = new LinkedHashMap<>();
        /** Folders listed so far: lower-case path -> document id (a folder has no size, so no Doc). */
        final Map<String, String> dirs = new LinkedHashMap<>();

        Picked(ContentResolver resolver, Uri treeUri) {
            this.resolver = resolver;
            this.treeUri = treeUri;
        }

        public List<ImportRules.Entry> children(List<String> dir) throws Exception {
            String parentRel = String.join("/", dir);
            String parentId = DocumentsContract.getTreeDocumentId(treeUri);
            if (!parentRel.isEmpty()) {
                parentId = dirs.get(parentRel.toLowerCase(Locale.ROOT));
                if (parentId == null) {
                    throw new IOException("no document for " + parentRel);
                }
            }
            Uri uri = DocumentsContract.buildChildDocumentsUriUsingTree(treeUri, parentId);
            List<ImportRules.Entry> out = new ArrayList<>();
            try (Cursor c = resolver.query(uri, PROJECTION, null, null, null)) {
                if (c == null) {
                    throw new IOException("provider returned no listing for '" + parentRel + "'");
                }
                int idCol = c.getColumnIndexOrThrow(DocumentsContract.Document.COLUMN_DOCUMENT_ID);
                int nameCol = c.getColumnIndexOrThrow(DocumentsContract.Document.COLUMN_DISPLAY_NAME);
                int mimeCol = c.getColumnIndexOrThrow(DocumentsContract.Document.COLUMN_MIME_TYPE);
                int sizeCol = c.getColumnIndex(DocumentsContract.Document.COLUMN_SIZE);
                while (c.moveToNext()) {
                    String docId = c.getString(idCol);
                    String raw = c.getString(nameCol);
                    String name = safeName(raw) ? raw : null;
                    String mime = c.getString(mimeCol);
                    long size = (sizeCol >= 0 && !c.isNull(sizeCol)) ? c.getLong(sizeCol) : -1L;
                    if (docId == null || docId.isEmpty() || name == null) {
                        Log.w(TAG, "skipping unsafe SAF entry name=" + raw);
                        continue;
                    }
                    String rel = parentRel.isEmpty() ? name : parentRel + "/" + name;
                    boolean isDir = DocumentsContract.Document.MIME_TYPE_DIR.equals(mime);
                    if (isDir) {
                        dirs.put(rel.toLowerCase(Locale.ROOT), docId);
                    } else {
                        docs.put(rel.toLowerCase(Locale.ROOT), new Doc(docId, rel, size));
                    }
                    List<String> path = new ArrayList<>();
                    for (String part : rel.split("/")) {
                        path.add(part);
                    }
                    out.add(new ImportRules.Entry(path, size, isDir));
                }
            }
            return out;
        }

        /**
         * A stream on a document (for the SHA-256 of the program). The caller closes it.
         * ParcelFileDescriptor.AutoCloseInputStream: it reads from the descriptor AND closes the
         * ParcelFileDescriptor when the stream is closed. Making a FileInputStream from
         * getFileDescriptor() instead would leave the ParcelFileDescriptor to the garbage
         * collector, which closes the descriptor (and the reading with it) during the hashing.
         */
        InputStream openStream(Doc d) throws IOException {
            android.os.ParcelFileDescriptor pfd = resolver.openFileDescriptor(
                DocumentsContract.buildDocumentUriUsingTree(treeUri, d.docId), "r");
            if (pfd == null) {
                throw new IOException("cannot open " + d.rel);
            }
            return new android.os.ParcelFileDescriptor.AutoCloseInputStream(pfd);
        }

        public ImportRules.Bytes open(List<String> path) throws Exception {
            Doc d = docs.get(String.join("/", path).toLowerCase(Locale.ROOT));
            if (d == null) {
                throw new IOException("not listed: " + String.join("/", path));
            }
            final InputStream in = openStream(d);
            return new ImportRules.Bytes() {
                private long pos = 0L;

                public int read(long off, byte[] buf, int n) throws Exception {
                    // The SHA-256 reads from 0 upward in one pass: never seek when it is in step.
                    if (off != pos) {
                        ((FileInputStream) in).getChannel().position(off);
                    }
                    int r = in.read(buf, 0, n);
                    if (r > 0) {
                        pos = off + r;
                    }
                    return r;
                }

                public long modified() {
                    return -1L; // SAF gives no modification time: the hash is not remembered
                }
            };
        }
    }

    /** What the import thread reports to the dialog. */
    interface Listener {
        /** The listing is done: the bytes this run will copy, or -1 when unknown. */
        void listed(long total);

        /** While copying: bytes copied so far in this run, and the total from listed(). */
        void copied(long bytes);
    }

    /** The provider's bytes could not be copied: "could not be read" (the cause is in the log). */
    static final class Unreadable extends IOException {
        Unreadable(String why, Throwable cause) {
            super(why, cause);
        }
    }

    /** The picked folder is not the game: `missing` names the file or folder that was not found. */
    static final class NotTheGame extends IOException {
        final String missing;
        /** True when the folder has RoadRash95.exe but not the known one (another version). */
        final boolean wrongVersion;

        NotTheGame(String missing) {
            super("not the game folder, missing " + missing);
            this.missing = missing;
            this.wrongVersion = false;
        }

        NotTheGame(String missing, boolean wrongVersion) {
            super(wrongVersion ? "RoadRash95.exe is not the known version" : "not the game folder, missing " + missing);
            this.missing = missing;
            this.wrongVersion = wrongVersion;
        }
    }

    /** Not enough room for the bytes left to copy and the reserve. */
    static final class OutOfSpace extends IOException {
        final long missing;

        OutOfSpace(long missing) {
            super("not enough space, missing " + missing + " bytes");
            this.missing = missing;
        }
    }

    /**
     * Lists the picked folder and copies the game files into filesDir/gamedata when it is the
     * game. clips: VIDEO is copied too. adding: the game is in the app already and only the
     * clips are added; the picked folder is then VIDEO itself or the game folder. Returns the
     * number of files copied. Throws NotTheGame, OutOfSpace or Unreadable; the caller makes the
     * message (ImportRules.Failure) and logs the exception.
     */
    static int importTree(ContentResolver resolver, Uri treeUri, File filesDir, boolean clips, boolean adding,
                          Listener listener) throws IOException {
        File gameDir = new File(filesDir, GAMEDATA_DIR);
        if (!gameDir.isDirectory() && !gameDir.mkdirs()) {
            throw new Unreadable("cannot create " + gameDir, null);
        }
        String rootId = DocumentsContract.getTreeDocumentId(treeUri);
        if (rootId == null || rootId.isEmpty()) {
            throw new Unreadable("picker returned no tree document id", null);
        }
        ImportRules.Installed inst = installed(filesDir);
        Picked picked = new Picked(resolver, treeUri);
        long usable = gameDir.getUsableSpace();
        ImportRules.Listing listing;
        try {
            if (adding) {
                ImportRules.Entry video = null;
                for (ImportRules.Entry e : picked.children(new ArrayList<>())) {
                    if (e.dir && e.name().equalsIgnoreCase(VIDEO_DIR)) {
                        video = e;
                    }
                }
                if (video != null) {
                    listing = ImportRules.list(picked, inst, true, true, usable);
                } else {
                    listing = ImportRules.listClipFolder(picked, inst, usable);
                }
                if (listing.readError != null) {
                    throw listing.readError;
                }
                String missing = ImportRules.missingRequired(listing, inst, true);
                if (missing != null) {
                    throw new NotTheGame(missing);
                }
            } else {
                listing = ImportRules.list(picked, inst, clips, false, usable);
                if (listing.readError != null) {
                    throw listing.readError;
                }
                String missing = ImportRules.missingRequired(listing, inst, false);
                if (missing != null) {
                    throw new NotTheGame(missing);
                }
            }
        } catch (NotTheGame | OutOfSpace | Unreadable e) {
            throw e;
        } catch (Exception e) {
            throw new Unreadable("cannot read the picked folder", e);
        }
        ImportRules.Space space = new ImportRules.Space(usable);
        for (ImportRules.Entry e : listing.toCopy) {
            space.add(e.size);
        }
        if (space.shortBefore()) {
            throw new OutOfSpace(space.missing());
        }
        if (!adding) {
            // Checked before a byte is copied: a different version is refused straight away, and a
            // program that cannot be read is "could not be read" (not "another version").
            Exe exe = programState(picked, gameDir);
            if (exe == Exe.UNREADABLE) {
                throw new Unreadable("cannot read " + ImportRules.GAME_EXE, null);
            }
            if (exe != Exe.KNOWN) {
                throw new NotTheGame(ImportRules.GAME_EXE, true);
            }
        }
        // Adding clips over the game: the game's bytes are the part of the data set already in place.
        long base = adding ? ImportRules.GAME_BYTES : 0L;
        listener.listed(listing.total < 0 ? -1L : base + listing.total);
        int copied = 0;
        long copiedBytes = 0L;
        for (ImportRules.Entry e : listing.toCopy) {
            // Where to read it from: the picked path, which is the destination itself except when
            // the clips folder (VIDEO) was picked directly (then the picked name, into VIDEO/).
            List<String> src = listing.srcPath.get(e);
            Doc d = picked.docs.get(ImportRules.join(src != null ? src : e.path).toLowerCase(Locale.ROOT));
            if (d == null) {
                throw new Unreadable("entry went away: " + ImportRules.join(e.path), null);
            }
            // Where it goes: the listing's destination path, under the app's game folder.
            File dst = new File(gameDir, ImportRules.join(e.path));
            try {
                Uri docUri = DocumentsContract.buildDocumentUriUsingTree(treeUri, d.docId);
                long n = copyDocument(resolver, docUri, dst, space, e.size, copiedBytes, listener);
                copiedBytes = copiedBytes + n;
            } catch (OutOfSpace | Unreadable ex) {
                throw ex;
            } catch (Exception ex) {
                throw new Unreadable("cannot copy " + d.rel, ex);
            }
            copied++;
            if ((copied % 20) == 0) {
                Log.i(TAG, "imported " + copied + " files, " + (copiedBytes >> 20) + " MiB");
            }
        }
        if (!hasRequiredFiles(gameDir)) {
            throw new NotTheGame(firstMissing(gameDir));
        }
        if (!adding) {
            Exe exe = installedProgramState(gameDir);
            if (exe == Exe.UNREADABLE) {
                throw new Unreadable("cannot read the installed " + ImportRules.GAME_EXE, null);
            }
            if (exe != Exe.KNOWN) {
                throw new NotTheGame(ImportRules.GAME_EXE, true);
            }
            if (!new File(gameDir, DONE_MARKER).createNewFile()) {
                Log.i(TAG, "import marker already present");
            }
        }
        Log.i(TAG, "import finished: " + copied + " files, " + (copiedBytes >> 20) + " MiB");
        return copied;
    }

    /** The answer about the program: another version (false), the known one (true), or not readable. */
    private enum Exe { WRONG, KNOWN, UNREADABLE }

    /**
     * What the program the app will run after this import is: the picked one when the folder
     * has it, otherwise the one the app has already. A file that cannot be opened or read is
     * UNREADABLE (a read error, not another version): the provider may refuse the open or fail
     * half-way, and the size the listing gave may be -1 when the provider gives none.
     */
    private static Exe programState(Picked picked, File gameDir) {
        Doc d = picked.docs.get(ImportRules.GAME_EXE.toLowerCase(Locale.ROOT));
        if (d != null) {
            try (InputStream in = picked.openStream(d)) {
                final InputStream stream = in;
                ImportRules.Bytes bytes = new ImportRules.Bytes() {
                    private long pos = 0L;

                    public int read(long off, byte[] buf, int n) throws Exception {
                        // One pass from 0 upward: never seek when it is in step (a pipe cannot seek).
                        if (off != pos) {
                            ((FileInputStream) stream).getChannel().position(off);
                        }
                        int r = stream.read(buf, 0, n);
                        if (r > 0) {
                            pos = off + r;
                        }
                        return r;
                    }

                    public long modified() {
                        return -1L; // SAF gives no modification time: the hash is not remembered
                    }
                };
                return ImportRules.isKnownProgram(EXE_HASHES, "saf:" + d.docId, d.size, bytes, exeSha)
                    ? Exe.KNOWN : Exe.WRONG;
            } catch (Exception e) {
                Log.e(TAG, "cannot read " + ImportRules.GAME_EXE, e);
                return Exe.UNREADABLE;
            }
        }
        return installedProgramState(gameDir);
    }

    /** What the program in the app's game folder is (hashed once per file: size and modification time). */
    private static Exe installedProgramState(File gameDir) {
        File exe = find(gameDir, ImportRules.split(ImportRules.GAME_EXE));
        if (exe == null || !exe.isFile()) {
            return Exe.WRONG; // no program at all: not the game (the caller says what is missing)
        }
        ImportRules.Bytes bytes = new ImportRules.Bytes() {
            public int read(long off, byte[] buf, int n) throws Exception {
                try (FileInputStream in = new FileInputStream(exe)) {
                    in.getChannel().position(off);
                    return in.read(buf, 0, n);
                }
            }

            public long modified() {
                return exe.lastModified();
            }
        };
        try {
            return ImportRules.isKnownProgram(EXE_HASHES, "file:" + exe.getAbsolutePath(), exe.length(), bytes, exeSha)
                ? Exe.KNOWN : Exe.WRONG;
        } catch (Exception e) {
            Log.e(TAG, "cannot read " + exe, e);
            return Exe.UNREADABLE;
        }
    }

    private static String firstMissing(File gameDir) {
        ImportRules.Listing empty = new ImportRules.Listing();
        String missing = ImportRules.missingRequired(empty, installed(gameDir.getParentFile()), false);
        return missing == null ? ImportRules.GAME_EXE : missing;
    }

    /**
     * Copies one document into dst (first to a .part file, renamed at the end). Stops with
     * OutOfSpace as soon as the bytes do not fit with the reserve any more. Reports progress.
     * counted: the size the listing gave this file (-1 when the provider gave none).
     */
    private static long copyDocument(ContentResolver resolver, Uri docUri, File dst, ImportRules.Space space,
                                     long counted, long doneBefore, Listener listener) throws IOException {
        File parent = dst.getParentFile();
        if (parent != null && !parent.isDirectory() && !parent.mkdirs()) {
            throw new IOException("cannot create directory " + parent);
        }
        File tmp = new File(dst.getParentFile(), dst.getName() + ".part");
        long total = 0L;
        byte[] buffer = new byte[1 << 20];
        space.take(counted > 0 ? counted : 0L);
        try (InputStream in = resolver.openInputStream(docUri)) {
            if (in == null) {
                throw new IOException("cannot open " + dst.getName());
            }
            try (OutputStream out = new FileOutputStream(tmp)) {
                int n;
                while ((n = in.read(buffer)) > 0) {
                    total += n;
                    if (space.overFor(total)) {
                        throw new OutOfSpace(total - space.room());
                    }
                    out.write(buffer, 0, n);
                    listener.copied(doneBefore + total);
                }
            }
        } catch (IOException e) {
            //noinspection ResultOfMethodCallIgnored
            tmp.delete();
            throw e;
        }
        space.done(total);
        if (dst.exists() && !dst.delete()) {
            //noinspection ResultOfMethodCallIgnored
            tmp.delete();
            throw new IOException("cannot replace " + dst);
        }
        if (!tmp.renameTo(dst)) {
            //noinspection ResultOfMethodCallIgnored
            tmp.delete();
            throw new IOException("cannot rename temporary file to " + dst);
        }
        return total;
    }
}
