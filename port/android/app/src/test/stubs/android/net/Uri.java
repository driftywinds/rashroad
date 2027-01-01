package android.net;

/**
 * JVM stand-in for the part of android.net.Uri the importer uses. A URI is just its text, as in
 * the platform's opaque URIs ("content://authority/path/tree/doc").
 */
public class Uri {
    private final String text;

    private Uri(String text) {
        this.text = text;
    }

    public static Uri parse(String text) {
        return new Uri(text);
    }

    @Override
    public String toString() {
        return text;
    }

    @Override
    public boolean equals(Object o) {
        return o instanceof Uri && text.equals(((Uri) o).text);
    }

    @Override
    public int hashCode() {
        return text.hashCode();
    }
}
