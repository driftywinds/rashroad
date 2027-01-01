package android.content;

import android.database.Cursor;
import android.net.Uri;
import android.os.ParcelFileDescriptor;
import android.provider.DocumentsContract;

import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.util.Arrays;

/**
 * JVM stand-in for android.content.ContentResolver, backed by a folder on the test machine: the
 * Storage Access Framework provider of the platform (ExternalStorageProvider) in miniature.
 *
 * A document id is "primary:" plus the path below the volume, like the real
 * "primary:Games/RoadRash/AUDIO". A tree is a picked folder,
 * "content://com.android.externalstorage.documents/tree/<treeId>", and a provider serves only
 * documents IN THAT TREE and BELOW its document id: the children of another folder, or of a
 * document that is not below the tree, return no rows (as the real provider fails to find its
 * root), which the importer reads as "could not be read".
 *
 * Names are reported as they are on disk; folders have the directory MIME type and a null size
 * (the ExternalStorageProvider reports null for directories); every other column the importer
 * asks for is answered under its real column name. In the order the file system lists them.
 */
public class ContentResolver {
    /** The volume prefix of the real external storage provider. */
    public static final String PRIMARY = "primary:";

    /** The folder the "primary:" volume stands for. */
    private final File primary;
    /** Test setup only: the provider refuses to open this document id (a file that cannot be read). */
    private String failOpen;

    public ContentResolver(File primary) {
        this.primary = primary;
    }

    /** Makes openInputStream and openFileDescriptor fail for a document id, as a provider whose file is gone does. */
    public void failOpen(String docId) {
        this.failOpen = docId;
    }

    public Cursor query(Uri uri, String[] projection, String selection, String[] selectionArgs, String sortOrder) {
        String s = uri.toString();
        String prefix = "content://" + DocumentsContract.AUTHORITY + "/tree/";
        String children = "/children";
        if (!s.startsWith(prefix) || !s.endsWith(children)) {
            return null;
        }
        String rest = s.substring(prefix.length(), s.length() - children.length());
        String marker = "/document/";
        int d = rest.indexOf(marker);
        if (d < 0) {
            return null;
        }
        String treeId = decode(rest.substring(0, d));
        String parentId = decode(rest.substring(d + marker.length()));
        if (!isInTree(parentId, treeId)) {
            return null; // a document that is not below the picked folder
        }
        File dir = fileOf(parentId);
        if (dir == null || !dir.isDirectory()) {
            return null;
        }
        File[] children0 = dir.listFiles();
        File[] children1 = children0 == null ? new File[0] : children0;
        Arrays.sort(children1, (a, b) -> a.getName().compareToIgnoreCase(b.getName()));
        return new Rows(parentId, children1, projection);
    }

    public InputStream openInputStream(Uri uri) throws FileNotFoundException {
        ParcelFileDescriptor pfd = openFileDescriptor(uri, "r");
        if (pfd == null) {
            throw new FileNotFoundException(uri.toString());
        }
        try {
            return new ParcelFileDescriptor.AutoCloseInputStream(pfd);
        } catch (RuntimeException e) {
            try {
                pfd.close();
            } catch (IOException ignored) {
                // opening failed anyway
            }
            throw e;
        }
    }

    public ParcelFileDescriptor openFileDescriptor(Uri uri, String mode) throws FileNotFoundException {
        String s = uri.toString();
        String marker = "/document/";
        int i = s.indexOf(marker);
        if (i > 0 && s.startsWith("content://" + DocumentsContract.AUTHORITY + "/")) {
            String id = decode(s.substring(i + marker.length()));
            if (!"r".equals(mode)) {
                throw new FileNotFoundException(uri.toString());
            }
            File f = fileOf(id);
            if (f == null || !f.isFile() || (failOpen != null && failOpen.equalsIgnoreCase(id))) {
                throw new FileNotFoundException(uri.toString());
            }
            try {
                return new ParcelFileDescriptor(new FileInputStream(f));
            } catch (IOException e) {
                throw new FileNotFoundException(uri.toString());
            }
        }
        throw new FileNotFoundException(uri.toString());
    }

    /** True when docId is the tree folder or below it ("primary:Games" is below "primary:"). */
    public static boolean isInTree(String docId, String treeId) {
        if (treeId.endsWith(":")) {
            return docId.startsWith(treeId);
        }
        return docId.equals(treeId) || docId.startsWith(treeId + "/");
    }

    static String decode(String s) {
        return DocumentsContract.decode(s);
    }

    static String childDocId(String parentId, String name) {
        if (parentId.endsWith(":")) {
            return parentId + name;
        }
        return parentId + "/" + name;
    }

    File fileOf(String docId) {
        if (docId == null || !docId.startsWith(PRIMARY)) {
            return null; // the test has only the primary volume
        }
        String path = docId.substring(PRIMARY.length());
        if (path.contains("..") || path.startsWith("/") || path.startsWith("\\")) {
            return null;
        }
        return path.isEmpty() ? primary : new File(primary, path);
    }

    /** The rows of one folder. */
    private final class Rows implements Cursor {
        private final String parentId;
        private final File[] children;
        private final String[] projection;
        private int at = -1;

        Rows(String parentId, File[] children, String[] projection) {
            this.parentId = parentId;
            this.children = children;
            this.projection = projection;
        }

        public boolean moveToNext() {
            at++;
            return at < children.length;
        }

        public int getColumnIndex(String column) {
            for (int i = 0; i < projection.length; i++) {
                if (projection[i].equals(column)) {
                    return i;
                }
            }
            return -1;
        }

        public int getColumnIndexOrThrow(String column) {
            for (int i = 0; i < projection.length; i++) {
                if (projection[i].equals(column)) {
                    return i;
                }
            }
            throw new IllegalArgumentException("no column " + column);
        }

        public String getString(int columnIndex) {
            String column = projection[columnIndex];
            File f = children[at];
            if (column.equals(DocumentsContract.Document.COLUMN_DOCUMENT_ID)) {
                return childDocId(parentId, f.getName());
            }
            if (column.equals(DocumentsContract.Document.COLUMN_DISPLAY_NAME)) {
                return f.getName();
            }
            if (column.equals(DocumentsContract.Document.COLUMN_MIME_TYPE)) {
                return mimeOf(f);
            }
            throw new IllegalArgumentException("not a text column " + column);
        }

        public long getLong(int columnIndex) {
            if (projection[columnIndex].equals(DocumentsContract.Document.COLUMN_SIZE)) {
                return children[at].length();
            }
            throw new IllegalArgumentException("not a number column " + projection[columnIndex]);
        }

        public boolean isNull(int columnIndex) {
            if (projection[columnIndex].equals(DocumentsContract.Document.COLUMN_SIZE)) {
                return children[at].isDirectory(); // a folder has no size
            }
            return false;
        }

        public void close() {
        }

        private String mimeOf(File f) {
            if (f.isDirectory()) {
                return DocumentsContract.Document.MIME_TYPE_DIR;
            }
            String n = f.getName().toLowerCase(java.util.Locale.ROOT);
            if (n.endsWith(".avi")) {
                return "video/x-msvideo";
            }
            if (n.endsWith(".rrs")) {
                return "application/vnd.roadrash.save";
            }
            if (n.endsWith(".rsc") || n.endsWith(".raw") || n.endsWith(".dat") || n.endsWith(".mip")) {
                return "application/octet-stream";
            }
            if (n.endsWith(".rar") || n.endsWith(".rra") || n.endsWith(".bob")) {
                return "application/octet-stream";
            }
            if (n.endsWith(".txt")) {
                return "text/plain";
            }
            return "application/octet-stream";
        }
    }
}


