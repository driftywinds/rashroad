package com.roadrash.port;

import android.content.ContentResolver;
import android.content.ContentUris;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import android.os.Build;
import android.os.CancellationSignal;
import android.os.Environment;
import android.os.ParcelFileDescriptor;
import android.provider.DocumentsContract;
import android.provider.DocumentsContract.Document;
import android.provider.DocumentsContract.Root;
import android.provider.DocumentsProvider;
import android.provider.MediaStore;

import java.io.DataInputStream;
import java.io.EOFException;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.Arrays;
import java.util.Locale;
import java.util.Map;
import java.util.TreeMap;

/**
 * The saved games as a folder in the system's file chooser and in the Files app: filesDir/saves, and the
 * saves that came with the imported game folder (read only). A document id is the file name.
 */
public class SaveProvider extends DocumentsProvider {
    private static final String AUTHORITY = "com.dw.roadrash.saves";
    private static final String FOLDER = "/"; // cannot be a file name
    private static final String TYPE = ".RRS";
    private static final String MIME = "application/octet-stream";
    private static final int SAVE_SIZE = 160; // re/docs/formats/RRS.md
    private static final int MAX_NAME = 24;   // hle/modal.c lets the player type as many

    private static final String[] ROOT_COLUMNS = {
        Root.COLUMN_ROOT_ID, Root.COLUMN_DOCUMENT_ID, Root.COLUMN_TITLE, Root.COLUMN_ICON, Root.COLUMN_FLAGS,
    };
    private static final String[] COLUMNS = {
        Document.COLUMN_DOCUMENT_ID, Document.COLUMN_DISPLAY_NAME, Document.COLUMN_MIME_TYPE, Document.COLUMN_FLAGS,
        Document.COLUMN_SIZE, Document.COLUMN_LAST_MODIFIED, Document.COLUMN_SUMMARY,
    };

    static Uri folderUri() {
        return DocumentsContract.buildDocumentUri(AUTHORITY, FOLDER);
    }

    // ---- files ----

    private static File savesDir(Context context) {
        return new File(context.getFilesDir(), "saves");
    }

    /** Like the game: a file in the saves folder hides one of the same name in the game folder. */
    private static Map<String, File> list(Context context) {
        Map<String, File> found = new TreeMap<>(String.CASE_INSENSITIVE_ORDER);
        File[] dirs = { savesDir(context), new File(context.getFilesDir(), "gamedata") };
        for (File dir : dirs) {
            File[] files = dir.listFiles();
            if (files == null) {
                continue;
            }
            for (File f : files) {
                String name = f.getName();
                if (f.isFile() && name.length() > TYPE.length() && isSaveName(name) && !found.containsKey(name)) {
                    found.put(name, f);
                }
            }
        }
        return found;
    }

    private static boolean isSaveName(String name) {
        return name.toUpperCase(Locale.ROOT).endsWith(TYPE);
    }

    private static String baseName(String name) {
        return isSaveName(name) ? name.substring(0, name.length() - TYPE.length()) : name;
    }

    private static byte[] read(InputStream in) throws IOException {
        byte[] data = new byte[SAVE_SIZE];
        try (DataInputStream all = new DataInputStream(in)) {
            all.readFully(data);
            if (all.read() >= 0) {
                throw new IOException("too long for a saved game");
            }
        } catch (EOFException e) {
            throw new IOException("too short for a saved game", e);
        }
        if (littleEndian(data, 4) != 0xcafedead) {
            throw new IOException("no saved game");
        }
        return data;
    }

    private static int littleEndian(byte[] d, int at) {
        return (d[at] & 255) | (d[at + 1] & 255) << 8 | (d[at + 2] & 255) << 16 | (d[at + 3] & 255) << 24;
    }

    /**
     * The name, without extension, under which the game finds the chosen file. A file from elsewhere is
     * copied to the saves first; it never replaces another save.
     */
    static String take(Context context, Uri uri) throws IOException {
        Map<String, File> saves = list(context);
        byte[] data;
        try (InputStream in = context.getContentResolver().openInputStream(uri)) {
            if (in == null) {
                throw new IOException("cannot open the file");
            }
            data = read(in);
        }
        if (AUTHORITY.equals(uri.getAuthority())) {
            String base = baseName(DocumentsContract.getDocumentId(uri));
            if (base.matches("[ -~]{1,31}")) { // what the game can handle
                return base;
            }
        }
        String base = baseName(displayName(context, uri)).replaceAll("[^A-Za-z0-9 _-]", "_").trim();
        if (base.isEmpty()) {
            base = "Save";
        }
        if (base.length() > MAX_NAME - 4) {
            base = base.substring(0, MAX_NAME - 4).trim();
        }
        for (int n = 1; ; n++) {
            String name = n == 1 ? base : base + " " + n;
            File old = saves.get(name + TYPE);
            if (old == null) {
                write(new File(savesDir(context), name + TYPE), data);
                return name;
            }
            if (old.length() == SAVE_SIZE) {
                try (InputStream in = new FileInputStream(old)) {
                    if (Arrays.equals(data, read(in))) {
                        return name; // the same save, chosen before
                    }
                } catch (IOException e) {
                    // a damaged save keeps its name
                }
            }
        }
    }

    private static void write(File file, byte[] data) throws IOException {
        try (OutputStream out = new FileOutputStream(file)) {
            out.write(data);
        }
    }

    private static String displayName(Context context, Uri uri) {
        String[] column = { Document.COLUMN_DISPLAY_NAME };
        try (Cursor c = context.getContentResolver().query(uri, column, null, null, null)) {
            if (c != null && c.moveToFirst() && c.getString(0) != null) {
                return c.getString(0);
            }
        }
        return "";
    }

    // ---- export ----

    private static final String EXPORT_FOLDER = "Road Rash";

    /**
     * Copies every saved game to Download/Road Rash, where any file manager finds it. A save of the game
     * folder that the game does not see, because the player has one of the same name, is copied too.
     */
    static int export(Context context) throws IOException {
        Map<String, File> files = list(context);
        File[] imported = new File(context.getFilesDir(), "gamedata").listFiles();
        for (File f : imported != null ? imported : new File[0]) {
            File shown = files.get(f.getName());
            if (shown != null && !shown.equals(f)) {
                files.put(baseName(f.getName()) + " (game folder)" + TYPE, f);
            }
        }
        for (Map.Entry<String, File> e : files.entrySet()) {
            try (InputStream in = new FileInputStream(e.getValue())) {
                exportFile(context, e.getKey(), MIME, in);
            }
        }
        return files.size();
    }

    /** Copies one file to Download/Road Rash. Needs Android 10. */
    static void exportFile(Context context, String name, String mime, InputStream in) throws IOException {
        if (Build.VERSION.SDK_INT < Build.VERSION_CODES.Q) {
            throw new IOException("needs Android 10");
        }
        ContentResolver resolver = context.getContentResolver();
        Uri downloads = MediaStore.Downloads.EXTERNAL_CONTENT_URI;
        String folder = Environment.DIRECTORY_DOWNLOADS + "/" + EXPORT_FOLDER + "/";
        Uri target = null;
        // The copy of an earlier export is replaced; without this the system would add "name (1)".
        try (Cursor c = resolver.query(downloads, new String[] { MediaStore.MediaColumns._ID },
                MediaStore.MediaColumns.RELATIVE_PATH + "=? AND " + MediaStore.MediaColumns.DISPLAY_NAME + "=?",
                new String[] { folder, name }, null)) {
            if (c != null && c.moveToFirst()) {
                target = ContentUris.withAppendedId(downloads, c.getLong(0));
            }
        }
        if (target == null) {
            ContentValues values = new ContentValues();
            values.put(MediaStore.MediaColumns.DISPLAY_NAME, name);
            values.put(MediaStore.MediaColumns.MIME_TYPE, mime);
            values.put(MediaStore.MediaColumns.RELATIVE_PATH, folder);
            target = resolver.insert(downloads, values);
        }
        if (target == null) {
            throw new IOException("cannot create " + name);
        }
        try (OutputStream out = resolver.openOutputStream(target, "wt")) {
            if (out == null) {
                throw new IOException("cannot write " + name);
            }
            byte[] buffer = new byte[4096];
            for (int n = in.read(buffer); n > 0; n = in.read(buffer)) {
                out.write(buffer, 0, n);
            }
        }
    }

    // ---- DocumentsProvider ----

    @Override
    public boolean onCreate() {
        return true;
    }

    private Context context() {
        Context c = getContext();
        if (c == null) {
            throw new IllegalStateException("not created yet");
        }
        return c;
    }

    private File find(String documentId) throws FileNotFoundException {
        File f = list(context()).get(documentId);
        if (f == null) {
            throw new FileNotFoundException(documentId);
        }
        return f;
    }

    @Override
    public Cursor queryRoots(String[] projection) {
        MatrixCursor result = new MatrixCursor(projection != null ? projection : ROOT_COLUMNS);
        result.newRow()
            .add(Root.COLUMN_ROOT_ID, "saves")
            .add(Root.COLUMN_DOCUMENT_ID, FOLDER)
            .add(Root.COLUMN_TITLE, context().getString(R.string.saves_title))
            .add(Root.COLUMN_ICON, R.mipmap.ic_launcher)
            .add(Root.COLUMN_FLAGS, Root.FLAG_LOCAL_ONLY | Root.FLAG_SUPPORTS_CREATE);
        return result;
    }

    private void addFolder(MatrixCursor result) {
        result.newRow()
            .add(Document.COLUMN_DOCUMENT_ID, FOLDER)
            .add(Document.COLUMN_DISPLAY_NAME, context().getString(R.string.saves_title))
            .add(Document.COLUMN_MIME_TYPE, Document.MIME_TYPE_DIR)
            .add(Document.COLUMN_FLAGS, Document.FLAG_DIR_SUPPORTS_CREATE);
    }

    private void addFile(MatrixCursor result, File f) {
        boolean own = savesDir(context()).equals(f.getParentFile());
        String info = null;
        try (InputStream in = new FileInputStream(f)) {
            byte[] d = read(in);
            info = context().getString(R.string.save_info, (d[10] & 255) + 1, littleEndian(d, 16) & 0xffffffffL);
        } catch (IOException e) {
            // listed without the line about the game in it
        }
        result.newRow()
            .add(Document.COLUMN_DOCUMENT_ID, f.getName())
            .add(Document.COLUMN_DISPLAY_NAME, f.getName())
            .add(Document.COLUMN_MIME_TYPE, MIME)
            .add(Document.COLUMN_FLAGS, own ? Document.FLAG_SUPPORTS_WRITE | Document.FLAG_SUPPORTS_DELETE : 0)
            .add(Document.COLUMN_SIZE, f.length())
            .add(Document.COLUMN_LAST_MODIFIED, f.lastModified())
            .add(Document.COLUMN_SUMMARY, info);
    }

    @Override
    public Cursor queryDocument(String documentId, String[] projection) throws FileNotFoundException {
        MatrixCursor result = new MatrixCursor(projection != null ? projection : COLUMNS);
        if (FOLDER.equals(documentId)) {
            addFolder(result);
        } else {
            addFile(result, find(documentId));
        }
        return result;
    }

    @Override
    public Cursor queryChildDocuments(String parentId, String[] projection, String sortOrder) {
        MatrixCursor result = new MatrixCursor(projection != null ? projection : COLUMNS);
        for (File f : list(context()).values()) {
            addFile(result, f);
        }
        result.setNotificationUri(context().getContentResolver(), childrenUri());
        return result;
    }

    private static Uri childrenUri() {
        return DocumentsContract.buildChildDocumentsUri(AUTHORITY, FOLDER);
    }

    @Override
    public ParcelFileDescriptor openDocument(String documentId, String mode, CancellationSignal signal)
            throws FileNotFoundException {
        File f = find(documentId);
        int flags = ParcelFileDescriptor.parseMode(mode);
        if (flags != ParcelFileDescriptor.MODE_READ_ONLY && !savesDir(context()).equals(f.getParentFile())) {
            throw new FileNotFoundException("read only: " + documentId);
        }
        return ParcelFileDescriptor.open(f, flags);
    }

    /** For saves copied into the folder with the Files app. */
    @Override
    public String createDocument(String parentId, String mimeType, String displayName) throws FileNotFoundException {
        String base = baseName(displayName).replaceAll("[^A-Za-z0-9 _-]", "_").trim();
        if (base.isEmpty()) {
            base = "Save";
        }
        if (base.length() > MAX_NAME - 4) {
            base = base.substring(0, MAX_NAME - 4).trim();
        }
        Map<String, File> saves = list(context());
        String name = base + TYPE;
        for (int n = 2; saves.containsKey(name); n++) {
            name = base + " " + n + TYPE;
        }
        try {
            write(new File(savesDir(context()), name), new byte[0]);
        } catch (IOException e) {
            throw new FileNotFoundException(e.getMessage());
        }
        context().getContentResolver().notifyChange(childrenUri(), null);
        return name;
    }

    @Override
    public void deleteDocument(String documentId) throws FileNotFoundException {
        File f = find(documentId);
        if (!savesDir(context()).equals(f.getParentFile()) || !f.delete()) {
            throw new FileNotFoundException("cannot delete " + documentId);
        }
        context().getContentResolver().notifyChange(childrenUri(), null);
    }
}
