package android.database;

/** JVM stand-in for android.database.Cursor (the methods the importer reads). */
public interface Cursor extends java.io.Closeable {
    boolean moveToNext();

    int getColumnIndex(String column);

    int getColumnIndexOrThrow(String column);

    String getString(int columnIndex);

    long getLong(int columnIndex);

    boolean isNull(int columnIndex);

    @Override
    void close();
}
