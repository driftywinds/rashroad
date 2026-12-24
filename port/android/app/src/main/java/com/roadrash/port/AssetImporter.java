package com.roadrash.port;

import android.content.ContentResolver;
import android.database.Cursor;
import android.net.Uri;
import android.provider.DocumentsContract;
import android.util.Log;

import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.ArrayDeque;
import java.util.Deque;

/**
 * Copies a user-picked Storage Access Framework folder tree into app-private storage
 * (filesDir/gamedata). Only the original game files are expected; nothing is modified.
 *
 * Only the folders and files the game reads are copied. The clips are optional: VIDEO/*.AVI, about
 * 300 MB. The .MP4 versions (2.7 GB in VIDEO and VIDEO_UP) are not played by the port. Saved games
 * (*.RRS) in the folder are copied too; new saves go to filesDir/saves (ROADRASH_PREFS).
 */
final class AssetImporter {
    private static final String TAG = "RoadRashImport";
    static final String GAMEDATA_DIR = "gamedata";

    /** Written last, so an interrupted import is not mistaken for a complete one. */
    private static final String DONE_MARKER = ".import_complete";
    private static final String VIDEO_DIR = "VIDEO";
    private static final String[] GAME_DIRS = { "AUDIO", "DATA", "IMAGES", "TEXT", VIDEO_DIR };
    private static final String[] GAME_FILE_TYPES = { ".exe", ".dll", ".rrs" };
    private static final String[] REQUIRED_FILES = {
        "RoadRash95.exe", "DATA/GLOBAL.RSC", "DATA/FAMILIES.RSC", "DATA/BIKESPEC.RSC",
        "DATA/PALETTE.RAW"
    };
    private static final String[] REQUIRED_DIRS = { "AUDIO/MUSIC", "IMAGES" };
    private static final String[] PROJECTION = {
        DocumentsContract.Document.COLUMN_DOCUMENT_ID,
        DocumentsContract.Document.COLUMN_DISPLAY_NAME,
        DocumentsContract.Document.COLUMN_MIME_TYPE,
        DocumentsContract.Document.COLUMN_SIZE
    };

    private AssetImporter() {
    }

    private static final class Node {
        final String docId;
        final String relDir;

        Node(String docId, String relDir) {
            this.docId = docId;
            this.relDir = relDir;
        }
    }

    /** True when the minimal non-video data set appears to be in app-private storage. */
    static boolean isPlayable(File filesDir) {
        File root = new File(filesDir, GAMEDATA_DIR);
        return new File(root, DONE_MARKER).isFile() && hasRequiredFiles(root);
    }

    /** Imports made before the port could play clips have none. */
    static boolean hasVideos(File filesDir) {
        return locate(new File(filesDir, GAMEDATA_DIR), "VIDEO/INTRO.AVI") != null;
    }

    private static boolean isUnusedVideo(String rel) {
        String lower = rel.toLowerCase(java.util.Locale.ROOT);
        return lower.startsWith("video/") && !lower.endsWith(".avi");
    }

    private static boolean hasRequiredFiles(File root) {
        for (String rel : REQUIRED_FILES) {
            File f = locate(root, rel);
            if (f == null || !f.isFile() || f.length() == 0) {
                return false;
            }
        }
        for (String rel : REQUIRED_DIRS) {
            File d = locate(root, rel);
            if (d == null || !d.isDirectory()) {
                return false;
            }
        }
        return true;
    }

    private static File locate(File root, String rel) {
        File cur = root;
        for (String part : rel.split("/")) {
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

    private static boolean contains(String[] list, String name) {
        for (String s : list) {
            if (s.equalsIgnoreCase(name)) {
                return true;
            }
        }
        return false;
    }

    /** For entries directly in the picked folder. */
    private static boolean wantedDir(String name) {
        return contains(GAME_DIRS, name);
    }

    private static boolean wantedFile(String name) {
        String lower = name.toLowerCase(java.util.Locale.ROOT);
        for (String s : GAME_FILE_TYPES) {
            if (lower.endsWith(s)) {
                return true;
            }
        }
        return false;
    }

    private static boolean safeName(String name) {
        return name != null && !name.isEmpty() && !".".equals(name) && !"..".equals(name)
                && name.indexOf('/') < 0 && name.indexOf('\\') < 0 && name.indexOf('\0') < 0;
    }

    /**
     * Walks the picked tree and copies files into filesDir/gamedata. Blocking; call from a
     * background thread. Returns the number of files actually copied (existing same-size files
     * are skipped, so a repeated import of the same folder copies nothing). Without withVideos the
     * clips are left out; clips that are already there stay.
     */
    static int importTree(ContentResolver resolver, Uri treeUri, File filesDir, boolean withVideos) throws IOException {
        File gameDir = new File(filesDir, GAMEDATA_DIR);
        if (!gameDir.isDirectory() && !gameDir.mkdirs()) {
            throw new IOException("cannot create " + gameDir);
        }
        String rootId = DocumentsContract.getTreeDocumentId(treeUri);
        if (rootId == null || rootId.isEmpty()) {
            throw new IOException("picker returned no tree document id");
        }
        Deque<Node> pending = new ArrayDeque<>();
        pending.push(new Node(rootId, ""));
        int copied = 0;
        long copiedBytes = 0L;
        while (!pending.isEmpty()) {
            Node dir = pending.pop();
            Uri childrenUri = DocumentsContract.buildChildDocumentsUriUsingTree(treeUri, dir.docId);
            try (Cursor c = resolver.query(childrenUri, PROJECTION, null, null, null)) {
                if (c == null) {
                    throw new IOException("provider returned no listing for " + dir.relDir);
                }
                int idCol = c.getColumnIndexOrThrow(DocumentsContract.Document.COLUMN_DOCUMENT_ID);
                int nameCol = c.getColumnIndexOrThrow(DocumentsContract.Document.COLUMN_DISPLAY_NAME);
                int mimeCol = c.getColumnIndexOrThrow(DocumentsContract.Document.COLUMN_MIME_TYPE);
                int sizeCol = c.getColumnIndex(DocumentsContract.Document.COLUMN_SIZE);
                while (c.moveToNext()) {
                    String docId = c.getString(idCol);
                    String name = c.getString(nameCol);
                    String mime = c.getString(mimeCol);
                    long size = (sizeCol >= 0 && !c.isNull(sizeCol)) ? c.getLong(sizeCol) : -1L;
                    if (docId == null || docId.isEmpty() || !safeName(name)) {
                        Log.w(TAG, "skipping unsafe SAF entry name=" + name);
                        continue;
                    }
                    String rel = dir.relDir.isEmpty() ? name : dir.relDir + "/" + name;
                    if (DocumentsContract.Document.MIME_TYPE_DIR.equals(mime)) {
                        if (dir.relDir.isEmpty()
                                && (!wantedDir(name) || (!withVideos && VIDEO_DIR.equalsIgnoreCase(name)))) {
                            Log.i(TAG, "skipping directory " + rel);
                            continue;
                        }
                        pending.push(new Node(docId, rel));
                        continue;
                    }
                    if (dir.relDir.isEmpty() ? !wantedFile(name) : isUnusedVideo(rel)) {
                        continue;
                    }
                    File dst = new File(gameDir, rel);
                    if (dst.isFile() && dst.length() > 0 && (size < 0 || dst.length() == size)) {
                        continue;
                    }
                    Uri docUri = DocumentsContract.buildDocumentUriUsingTree(treeUri, docId);
                    long n = copyDocument(resolver, docUri, dst);
                    copied++;
                    copiedBytes += n;
                    if ((copied % 20) == 0) {
                        Log.i(TAG, "imported " + copied + " files, " + (copiedBytes >> 20) + " MiB");
                    }
                }
            }
        }
        if (!hasRequiredFiles(gameDir)) {
            throw new IOException("this folder does not hold the complete game");
        }
        if (!new File(gameDir, DONE_MARKER).createNewFile()) {
            Log.i(TAG, "import marker already present");
        }
        Log.i(TAG, "import finished: " + copied + " files, " + (copiedBytes >> 20) + " MiB");
        return copied;
    }

    private static long copyDocument(ContentResolver resolver, Uri docUri, File dst) throws IOException {
        File parent = dst.getParentFile();
        if (parent != null && !parent.isDirectory() && !parent.mkdirs()) {
            throw new IOException("cannot create directory " + parent);
        }
        File tmp = new File(dst.getParentFile(), dst.getName() + ".part");
        long total = 0L;
        byte[] buffer = new byte[1 << 20];
        try (InputStream in = resolver.openInputStream(docUri)) {
            if (in == null) {
                throw new IOException("cannot open " + dst.getName());
            }
            try (OutputStream out = new FileOutputStream(tmp)) {
                int n;
                while ((n = in.read(buffer)) > 0) {
                    out.write(buffer, 0, n);
                    total += n;
                }
            }
        } catch (IOException e) {
            //noinspection ResultOfMethodCallIgnored
            tmp.delete();
            throw e;
        }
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
