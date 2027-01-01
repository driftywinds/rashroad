package android.provider;

import android.net.Uri;

/**
 * JVM stand-in for android.provider.DocumentsContract as the Storage Access Framework and the
 * platform's external storage provider use it (AOSP DocumentsContract):
 *   a tree URI               content://com.android.externalstorage.documents/tree/<treeId>
 *   a document in the tree   .../tree/<treeId>/document/<documentId>
 *   the children of one      .../tree/<treeId>/document/<parentId>/children
 * where a <documentId> is "primary:" plus the path below the volume, as the real provider gives
 * it ("primary:Games/RoadRash/AUDIO"). As in the platform's Uri, the tree id in the path is
 * percent-encoded (primary%3AGames%2FRoadRash); getTreeDocumentId decodes it again. The
 * provider behind these URIs is the test's ContentResolver: it serves files of a folder on the
 * test machine and refuses documents that are not below the tree.
 */
public final class DocumentsContract {
    public static final String AUTHORITY = "com.android.externalstorage.documents";
    public static final String EXTRA_INITIAL_URI = "android.provider.extra.INITIAL_URI";

    private DocumentsContract() {
    }

    /** The constants of the platform's DocumentsContract.Document, with their real values. */
    public static final class Document {
        public static final String MIME_TYPE_DIR = "vnd.android.document/directory";
        public static final String COLUMN_DOCUMENT_ID = "document_id";
        public static final String COLUMN_DISPLAY_NAME = "_display_name";
        public static final String COLUMN_MIME_TYPE = "mime_type";
        public static final String COLUMN_SIZE = "size";
    }

    /** The tree a picked folder gives: "content://<authority>/tree/<encoded id>". */
    public static Uri buildTreeDocumentUri(String authority, String documentId) {
        return Uri.parse("content://" + authority + "/tree/" + encode(documentId));
    }

    public static String getTreeDocumentId(Uri treeUri) {
        String s = treeUri.toString();
        String marker = "/tree/";
        int i = s.indexOf(marker);
        if (i < 0) {
            throw new IllegalArgumentException("Invalid URI: " + treeUri);
        }
        String rest = s.substring(i + marker.length());
        int end = rest.indexOf('/');
        return decode(end < 0 ? rest : rest.substring(0, end));
    }

    public static Uri buildDocumentUriUsingTree(Uri treeUri, String documentId) {
        String s = treeUri.toString();
        int cut = s.indexOf("/document/");
        if (cut >= 0) {
            s = s.substring(0, cut);
        }
        return Uri.parse(s + "/document/" + encode(documentId));
    }

    public static Uri buildChildDocumentsUriUsingTree(Uri treeUri, String parentDocumentId) {
        return Uri.parse(buildDocumentUriUsingTree(treeUri, parentDocumentId).toString() + "/children");
    }

    public static Uri buildRootUri(String authority, String rootId) {
        return Uri.parse("content://" + authority + "/root/" + rootId);
    }

    public static String encode(String s) {
        StringBuilder b = new StringBuilder();
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if (c == ':' || c == '/' || c == '%' || c == ' ' || c == '#' || c == '?') {
                b.append(String.format("%%%02X", (int) c));
            } else {
                b.append(c);
            }
        }
        return b.toString();
    }

    public static String decode(String s) {
        StringBuilder b = new StringBuilder();
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if (c == '%' && i + 2 < s.length()) {
                b.append((char) Integer.parseInt(s.substring(i + 1, i + 3), 16));
                i += 2;
            } else {
                b.append(c);
            }
        }
        return b.toString();
    }
}
