package android.util;

/** JVM stand-in for android.util.Log: messages go to an in-memory list of the test run. */
public final class Log {
    public static final java.util.List<String> LINES = java.util.Collections.synchronizedList(new java.util.ArrayList<>());

    private Log() {
    }

    public static int e(String tag, String message) {
        return log("E", tag, message, null);
    }

    public static int e(String tag, String message, Throwable t) {
        return log("E", tag, message, t);
    }

    public static int w(String tag, String message) {
        return log("W", tag, message, null);
    }

    public static int w(String tag, String message, Throwable t) {
        return log("W", tag, message, t);
    }

    public static int i(String tag, String message) {
        return log("I", tag, message, null);
    }

    public static int i(String tag, String message, Throwable t) {
        return log("I", tag, message, t);
    }

    private static int log(String level, String tag, String message, Throwable t) {
        LINES.add(level + "/" + tag + ": " + message + (t == null ? "" : " (" + t + ")"));
        return 0;
    }
}
