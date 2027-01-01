package android.os;

import java.io.Closeable;
import java.io.FileDescriptor;
import java.io.FileInputStream;
import java.io.IOException;

/**
 * JVM stand-in for android.os.ParcelFileDescriptor. Like the platform's, the stream returned by
 * getFileDescriptor() shares the descriptor with the ParcelFileDescriptor, and closing that
 * ParcelFileDescriptor closes the stream (on the platform, closing it while a FileInputStream
 * made from it is still reading makes the reading fail); AutoCloseInputStream closes both.
 */
public class ParcelFileDescriptor implements Closeable {
    private final FileInputStream own;
    private boolean closed;

    public ParcelFileDescriptor(FileInputStream stream) {
        this.own = stream;
    }

    public FileDescriptor getFileDescriptor() {
        try {
            return own.getFD();
        } catch (IOException e) {
            throw new IllegalStateException(e); // the stream was constructed from a valid descriptor
        }
    }

    @Override
    public void close() throws IOException {
        closed = true;
        own.close();
    }

    public boolean isClosed() {
        return closed;
    }

    /** Reads a file and closes the descriptor with the stream, as the platform's class does. */
    public static class AutoCloseInputStream extends FileInputStream {
        private final ParcelFileDescriptor pfd;

        public AutoCloseInputStream(ParcelFileDescriptor pfd) {
            super(pfd.getFileDescriptor());
            this.pfd = pfd;
        }

        @Override
        public void close() throws IOException {
            try {
                super.close();
            } finally {
                pfd.close();
            }
        }
    }
}
