package com.roadrash.port;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;

/**
 * The rules of the asset import that need no Android types, so that they can be tested on a JVM:
 * the SHA-256 of the game program, which files are copied, the free space, the progress text
 * and the reason a folder is refused. Plain Java only.
 */
final class ImportRules {
    /** The 30th Anniversary Edition from Steam (port/runtime/pe.c checks the same value at every start). */
    static final String GAME_EXE = "RoadRash95.exe";
    static final String EXE_SHA256 = "9e40e25737149ab095061b7154797a35495faea97644fafc5a1e616f1400c968";
    /** re/assets/inventory.csv: the 284 game files, 181,289,717 bytes. */
    static final long GAME_BYTES = 181_289_717L;
    /** The 59 AVI files below VIDEO (those in VIDEO/RAT, SPORT and SUPER are not played), 310,021,274 bytes. */
    static final long VIDEO_BYTES = 310_021_274L;
    /** The biggest copied file (music, 33 MB): replaced while the old one and the temporary copy exist. */
    static final long BIGGEST_FILE = 33L << 20;
    /** Never keep less than this free besides the files copied, for the app's own files. */
    static final long RESERVE_BYTES = 50L << 20;

    static final long MIB = 1L << 20;
    static final String VIDEO_DIR = "VIDEO";
    static final String[] GAME_DIRS = { "AUDIO", "DATA", "IMAGES", "TEXT", VIDEO_DIR };
    static final String[] REQUIRED_FILES = {
        "RoadRash95.exe", "DATA/GLOBAL.RSC", "DATA/FAMILIES.RSC", "DATA/BIKESPEC.RSC", "DATA/PALETTE.RAW"
    };
    static final String[] REQUIRED_DIRS = { "AUDIO/MUSIC", "IMAGES" };
    /** Top folders that are game content (a folder with none of them but the program is not the game). */
    static final String[] CONTENT_DIRS = { "AUDIO", "DATA", "IMAGES", "TEXT" };

    private ImportRules() {
    }

    /** A path below the root, as folder names. */
    static List<String> split(String rel) {
        List<String> p = new ArrayList<>();
        for (String part : rel.split("/")) {
            p.add(part);
        }
        return p;
    }

    private static List<String> child(List<String> dir, String name) {
        List<String> p = new ArrayList<>(dir);
        p.add(name);
        return p;
    }

    static String leaf(List<String> path) {
        return path.get(path.size() - 1);
    }

    static String join(List<String> path) {
        return String.join("/", path);
    }

    private static boolean contains(String[] list, String name) {
        for (String s : list) {
            if (s.equalsIgnoreCase(name)) {
                return true;
            }
        }
        return false;
    }

    private static boolean has(List<String> list, String s) {
        for (String x : list) {
            if (x.equalsIgnoreCase(s)) {
                return true;
            }
        }
        return false;
    }

    /** ---- the picked folder and the installed files ------------------------------------------ */

    /** One entry of a picked folder. */
    static final class Entry {
        final List<String> path;
        /** -1 when the provider gave no size. */
        final long size;
        final boolean dir;

        Entry(List<String> path, long size, boolean dir) {
            this.path = path;
            this.size = size;
            this.dir = dir;
        }

        String name() {
            return leaf(path);
        }
    }

    /**
     * The picked folder (Storage Access Framework). Both calls throw what the provider throws
     * when it cannot read: a SecurityException (the grant is gone), an IOException and so on.
     */
    interface Picked {
        /** The entries directly in this folder, in the provider's order. */
        List<Entry> children(List<String> dir) throws Exception;

        /** Opens a document of the picked folder for reading its bytes. */
        Bytes open(List<String> path) throws Exception;
    }

    /** Files in the app's gamedata, found as the game finds them: by name without regard to case. */
    interface Installed {
        boolean file(List<String> path);

        long length(List<String> path);

        boolean dir(List<String> path);

        /** The names directly in a folder of the app. */
        List<String> list(List<String> dir);
    }

    /** A file already in the app is skipped: same size (and not empty), or only the same name when the size is not known. */
    static boolean skip(Installed installed, List<String> path, long size) {
        if (!installed.file(path)) {
            return false;
        }
        long have = installed.length(path);
        return size < 0 ? have > 0 : have == size;
    }

    /** Game files in the picked folder itself: the program, the DLLs and old saves (.rrs). */
    static boolean wantedFile(String name) {
        String lower = name.toLowerCase(Locale.ROOT);
        return lower.endsWith(".exe") || lower.endsWith(".dll") || lower.endsWith(".rrs");
    }

    /** Below VIDEO only *.AVI is played. The .MP4 files and nothing deeper are copied. */
    static boolean videoLeftOut(String name) {
        return !name.toLowerCase(Locale.ROOT).endsWith(".avi");
    }

    /** The result of listing a picked folder. */
    static final class Listing {
        /** The files to copy, in the order the provider listed them. */
        final List<Entry> toCopy = new ArrayList<>();
        /** Every file of the game the picked folder holds (copied or skipped). */
        final List<Entry> gameFiles = new ArrayList<>();
        /** Top-level game folders the picked folder holds, in lower case. */
        final List<String> topDirs = new ArrayList<>();
        /** Every folder the listing walked, as its full path in lower case ("audio/music"). */
        final java.util.Set<String> dirs = new java.util.HashSet<>();
        /** Sum of the sizes to copy, or -1 when a size or the free space is unknown ("n MB" only). */
        long total = -1L;
        /** What stopped the listing, or null. */
        Exception readError;
        /** Where to read a copied file from, when the picked folder is not the game folder (clips only). */
        final Map<Entry, List<String>> srcPath = new java.util.IdentityHashMap<>();
    }

    /**
     * Lists the picked folder: which files are to be copied (those already in the app with the
     * same size are skipped) and their sizes. Blocking: the provider is queried. clips: the
     * VIDEO folder is copied too; without it VIDEO is left out and clips already in the app
     * stay. adding: the game is in the app; this looks only for clips, in this folder if it is
     * the game folder, otherwise the offer of videos is refused.
     */
    static Listing list(Picked picked, Installed installed, boolean clips, boolean adding, long usable) {
        Listing out = new Listing();
        try {
            List<List<String>> walk = new ArrayList<>();
            walk.add(new ArrayList<>());
            for (int s = 0; s < walk.size(); s++) {
                List<String> dir = walk.get(s);
                for (Entry e : picked.children(dir)) {
                    List<String> p = child(dir, e.name());
                    if (dir.isEmpty()) {
                        if (e.dir) {
                            // clips=false: VIDEO is not walked at all. adding=true: only VIDEO is walked.
                            if (contains(GAME_DIRS, e.name())
                                && (clips || !e.name().equalsIgnoreCase(VIDEO_DIR))
                                && (!adding || e.name().equalsIgnoreCase(VIDEO_DIR))) {
                                out.topDirs.add(e.name().toLowerCase(Locale.ROOT));
                                walk.add(p);
                            }
                        } else if (wantedFile(e.name()) && !adding) {
                            // Adding clips touches nothing but VIDEO: no exe, dll or old save of the folder.
                            out.gameFiles.add(e);
                            addToCopy(out, installed, p, e);
                        }
                        continue;
                    }
                    boolean video = dir.get(0).equalsIgnoreCase(VIDEO_DIR);
                    if (e.dir) {
                        if (!video || dir.size() == 1) {
                            if (!video) {
                                out.dirs.add(join(p).toLowerCase(Locale.ROOT)); // AUDIO/MUSIC, DATA/..., IMAGES/...
                            }
                            walk.add(p); // AUDIO/MUSIC, DATA/... and VIDEO/RAT, VIDEO/SPORT, VIDEO/SUPER
                        }
                        continue;
                    }
                    if (video && (dir.size() > 1 || videoLeftOut(e.name()))) {
                        // clips are VIDEO/*.AVI only: no .MP4, nothing from VIDEO's subfolders
                        continue;
                    }
                    out.gameFiles.add(e);
                    addToCopy(out, installed, p, e);
                }
            }
        } catch (Exception e) {
            out.readError = e;
            return out;
        }
        sumToCopy(out, usable);
        return out;
    }

    /** The total bytes to copy, or -1 when the free space or any size is unknown. */
    private static void sumToCopy(Listing out, long usable) {
        out.total = usable >= 0 ? 0L : -1L;
        for (Entry e : out.toCopy) {
            if (e.size < 0) {
                out.total = -1L;
            } else if (out.total >= 0) {
                out.total += e.size;
            }
        }
    }

    private static void addToCopy(Listing out, Installed installed, List<String> path, Entry e) {
        if (!skip(installed, path, e.size)) {
            out.toCopy.add(e);
        }
    }

    /**
     * Lists only the AVI files directly in one folder that the user picked (the clips folder
     * itself): the ones the app does not have yet, with their sizes. Blocking. Throws what the
     * provider throws while reading the folder; the caller turns that into "could not be read".
     */
    static Listing listClipFolder(Picked picked, Installed installed, long usable) throws Exception {
        Listing out = new Listing();
        for (Entry e : picked.children(new ArrayList<>())) {
            if (e.dir || videoLeftOut(e.name())) {
                continue;
            }
            // The clips are copied into gamedata/VIDEO, whichever folder they were picked from.
            List<String> dst = child(split(VIDEO_DIR), e.name());
            Entry put = new Entry(dst, e.size, false);
            out.srcPath.put(put, e.path);
            out.gameFiles.add(put);
            out.topDirs.add(VIDEO_DIR.toLowerCase(Locale.ROOT));
            if (!skip(installed, dst, e.size)) {
                out.toCopy.add(put);
            }
        }
        sumToCopy(out, usable);
        return out;
    }

    /**
     * The file or folder the picked folder and the app together do not have, for the message,
     * or null when the game is complete. addingClips: only VIDEO/*.AVI must be there, in the
     * picked folder or the app.
     */
    static String missingRequired(Listing listing, Installed installed, boolean addingClips) {
        if (addingClips) {
            return hasPickedAvi(listing) || hasAppAvi(installed) ? null : VIDEO_DIR;
        }
        // Checked first so the message names what is missing in the picked folder, not only the app's.
        for (String rel : REQUIRED_FILES) {
            List<String> p = split(rel);
            boolean inApp = installed.file(p) && installed.length(p) > 0;
            if (!hasPickedFile(listing, p) && !inApp) {
                return leaf(p);
            }
        }
        for (String rel : REQUIRED_DIRS) {
            List<String> p = split(rel);
            if (!hasPickedDir(listing, p) && !installed.dir(p)) {
                return rel;
            }
        }
        if (!hasContentDir(listing, installed)) {
            return REQUIRED_DIRS[1]; // the folder holds the program but none of the game's own folders
        }
        return null;
    }

    private static boolean hasPickedAvi(Listing listing) {
        for (Entry e : listing.gameFiles) {
            if (e.path.size() == 2 && e.path.get(0).equalsIgnoreCase(VIDEO_DIR) && !videoLeftOut(e.name())) {
                return true;
            }
        }
        return false;
    }

    private static boolean hasAppAvi(Installed installed) {
        for (String name : installed.list(split(VIDEO_DIR))) {
            if (!videoLeftOut(name)) {
                return true;
            }
        }
        return false;
    }

    private static boolean hasContentDir(Listing listing, Installed installed) {
        for (String d : CONTENT_DIRS) {
            List<String> p = split(d);
            if (has(listing.topDirs, d) || installed.dir(p)) {
                return true;
            }
        }
        return false;
    }

    private static boolean hasPickedFile(Listing listing, List<String> want) {
        for (Entry e : listing.gameFiles) {
            if (e.size != 0 && samePath(e.path, want)) {
                return true;
            }
        }
        return false;
    }

    private static boolean samePath(List<String> a, List<String> b) {
        if (a.size() != b.size()) {
            return false;
        }
        for (int i = 0; i < a.size(); i++) {
            if (!a.get(i).equalsIgnoreCase(b.get(i))) {
                return false;
            }
        }
        return true;
    }

    private static boolean hasPickedDir(Listing listing, List<String> want) {
        if (want.size() == 1) {
            return has(listing.topDirs, want.get(0));
        }
        return listing.dirs.contains(join(want).toLowerCase(Locale.ROOT));
    }

    /** Whether the gamedata folder has at least one VIDEO/*.AVI the port plays: the clips are there. */
    static boolean hasClips(Installed installed) {
        return hasAppAvi(installed);
    }

    /** ---- the SHA-256 ------------------------------------------------------------------------ */

    private static final int[] K = {
        0x428a2f98, 0x71374491, 0xb5c0fbcf, 0xe9b5dba5, 0x3956c25b, 0x59f111f1, 0x923f82a4, 0xab1c5ed5,
        0xd807aa98, 0x12835b01, 0x243185be, 0x550c7dc3, 0x72be5d74, 0x80deb1fe, 0x9bdc06a7, 0xc19bf174,
        0xe49b69c1, 0xefbe4786, 0x0fc19dc6, 0x240ca1cc, 0x2de92c6f, 0x4a7484aa, 0x5cb0a9dc, 0x76f988da,
        0x983e5152, 0xa831c66d, 0xb00327c8, 0xbf597fc7, 0xc6e00bf3, 0xd5a79147, 0x06ca6351, 0x14292967,
        0x27b70a85, 0x2e1b2138, 0x4d2c6dfc, 0x53380d13, 0x650a7354, 0x766a0abb, 0x81c2c92e, 0x92722c85,
        0xa2bfe8a1, 0xa81a664b, 0xc24b8b70, 0xc76c51a3, 0xd192e819, 0xd6990624, 0xf40e3585, 0x106aa070,
        0x19a4c116, 0x1e376c08, 0x2748774c, 0x34b0bcb5, 0x391c0cb3, 0x4ed8aa4a, 0x5b9cca4f, 0x682e6ff3,
        0x748f82ee, 0x78a5636f, 0x84c87814, 0x8cc70208, 0x90befffa, 0xa4506ceb, 0xbef9a3f7, 0xc67178f2
    };

    /** SHA-256 as a stream. java.security.MessageDigest does not exist on Android before API 28. */
    static final class Sha256 {
        private final int[] h = {
            0x6a09e667, 0xbb67ae85, 0x3c6ef372, 0xa54ff53a, 0x510e527f, 0x9b05688c, 0x1f83d9ab, 0x5be0cd19
        };
        private final int[] w = new int[64];
        private final byte[] block = new byte[64];
        private int fill;
        private long bytes;

        void update(byte[] data, int off, int len) {
            bytes += len;
            for (int i = 0; i < len; i++) {
                block[fill++] = data[off + i];
                if (fill == 64) {
                    compress();
                    fill = 0;
                }
            }
        }

        /** 64 lowercase hex digits. */
        String hex() {
            long bits = bytes * 8L;
            block[fill++] = (byte) 0x80;
            if (fill > 56) {
                while (fill < 64) {
                    block[fill++] = 0;
                }
                compress();
                fill = 0;
            }
            while (fill < 56) {
                block[fill++] = 0;
            }
            for (int i = 7; i >= 0; i--) {
                block[fill++] = (byte) (bits >>> (i * 8));
            }
            compress();
            StringBuilder s = new StringBuilder(64);
            for (int v : h) {
                s.append(String.format("%08x", v));
            }
            return s.toString();
        }

        private void compress() {
            for (int i = 0; i < 16; i++) {
                w[i] = (block[i * 4] & 0xff) << 24 | (block[i * 4 + 1] & 0xff) << 16
                    | (block[i * 4 + 2] & 0xff) << 8 | (block[i * 4 + 3] & 0xff);
            }
            for (int i = 16; i < 64; i++) {
                int x = w[i - 15];
                int s0 = Integer.rotateRight(x, 7) ^ Integer.rotateRight(x, 18) ^ (x >>> 3);
                int y = w[i - 2];
                int s1 = Integer.rotateRight(y, 17) ^ Integer.rotateRight(y, 19) ^ (y >>> 10);
                w[i] = w[i - 16] + s0 + w[i - 7] + s1;
            }
            int a = h[0], b = h[1], c = h[2], d = h[3], e = h[4], f = h[5], g = h[6], hh = h[7];
            for (int i = 0; i < 64; i++) {
                int s1 = Integer.rotateRight(e, 6) ^ Integer.rotateRight(e, 11) ^ Integer.rotateRight(e, 25);
                int t1 = hh + s1 + ((e & f) ^ (~e & g)) + K[i] + w[i];
                int s0 = Integer.rotateRight(a, 2) ^ Integer.rotateRight(a, 13) ^ Integer.rotateRight(a, 22);
                int t2 = s0 + ((a & b) ^ (a & c) ^ (b & c));
                hh = g;
                g = f;
                f = e;
                e = d + t1;
                d = c;
                c = b;
                b = a;
                a = t1 + t2;
            }
            h[0] += a;
            h[1] += b;
            h[2] += c;
            h[3] += d;
            h[4] += e;
            h[5] += f;
            h[6] += g;
            h[7] += hh;
        }
    }

    /** Bytes of a file, for hashing. */
    interface Bytes {
        /** Reads up to len bytes from off; -1 at the end. */
        int read(long off, byte[] buf, int len) throws Exception;

        /** The last modification time in ms, or -1 when it is not known (then it is not remembered). */
        long modified();
    }

    static String sha256(Bytes in) throws Exception {
        Sha256 h = new Sha256();
        byte[] buf = new byte[64 * 1024];
        long off = 0L;
        int n;
        while ((n = in.read(off, buf, buf.length)) > 0) {
            h.update(buf, 0, n);
            off += n;
        }
        return h.hex();
    }

    /** What a SHA-256 was taken of. Only a file of the same size and modification time is trusted. */
    static final class Stamp {
        final long size;
        final long modified;
        final boolean matches;

        Stamp(long size, long modified, boolean matches) {
            this.size = size;
            this.modified = modified;
            this.matches = matches;
        }
    }

    /**
     * Remembers the result of hashing each file, by full path and as long as its size and
     * modification time stay the same: a program file is hashed at most once.
     */
    static final class HashCache {
        private final HashMap<String, Stamp> known = new HashMap<>();

        Stamp get(String key, long size, long modified) {
            Stamp s = known.get(key);
            if (s != null && modified >= 0 && s.size == size && s.modified == modified) {
                return s;
            }
            return null;
        }

        void put(String key, long size, long modified, boolean matches) {
            if (modified >= 0) {
                known.put(key, new Stamp(size, modified, matches));
            }
        }
    }

    /**
     * True when the game program is the known one. The answer is remembered under its path,
     * size and modification time. A program that cannot be hashed is not the known one: false,
     * never an exception.
     */
    static boolean isKnownProgram(HashCache cache, String key, long size, Bytes program) throws Exception {
        return isKnownProgram(cache, key, size, program, EXE_SHA256);
    }

    /**
     * The same with the hash to compare against given: the tests use a made-up program (the
     * app always passes ImportRules.EXE_SHA256 through the method above).
     *
     * size: the size the listing gave, or -1 when the provider gave none: then the program is
     * read and hashed like any other (the file can be larger than 0; only an empty one, size 0,
     * is refused). A read error is thrown (an IOException of the reader), NOT "false": the file
     * could not be read, which is not the same as another version.
     */
    static boolean isKnownProgram(HashCache cache, String key, long size, Bytes program, String want) throws Exception {
        if (size == 0) {
            return false; // an empty file is not the program
        }
        long modified = program.modified();
        Stamp known = cache.get(key, size, modified);
        if (known != null) {
            return known.matches;
        }
        boolean matches = sha256(program).equals(want);
        cache.put(key, size, modified, matches);
        return matches;
    }

    /** ---- space and progress ------------------------------------------------------------------ */

    /** Free space for the files to copy: checked before a byte is copied, and the copying stops if it runs out. */
    static final class Space {
        final long usable;
        private long need;
        private boolean unknown;

        Space(long usable) {
            this.usable = usable;
        }

        /** Counts a file: its known size, or marks that a size is not known. */
        void add(long size) {
            if (size < 0) {
                unknown = true;
            } else {
                need += size;
            }
        }

        /** Bytes of an unlisted-size file as they arrived: they are known now, so counted. */
        void arrived(long bytes) {
            need += bytes;
            unknown = false;
        }

        /** Bytes to keep free: the reserve, plus the old and the new copy of the biggest file being replaced. */
        static long reserve() {
            return RESERVE_BYTES + BIGGEST_FILE;
        }

        /**
         * What is missing for the bytes counted and the reserve; 0 when there is enough. While a
         * file's size is not known nothing is proven and the answer is 0.
         */
        long missing() {
            if (usable < 0 || unknown) {
                return 0L;
            }
            return Math.max(0L, need + reserve() - usable);
        }

        /** Before copying: refuse only what is proven; an unknown size is seen when its bytes arrive. */
        boolean shortBefore() {
            return usable >= 0 && !unknown && missing() > 0;
        }

        /** The bytes the previous files left for this run (never negative). */
        long room() {
            if (usable < 0) {
                return Long.MAX_VALUE;
            }
            return Math.max(0L, usable - reserve() - need);
        }

        /**
         * While one file is copied: true when `written` bytes of it no longer fit. The caller
         * took the file's size out of the counted bytes with take(size) when it started it.
         */
        boolean overFor(long written) {
            return usable >= 0 && written > roomOfNow();
        }

        private long roomOfNow() {
            return Math.max(0L, usable - reserve() - need);
        }

        /** Starts a file: its size, counted by add() when the folder was listed, is now checked as it arrives. */
        void take(long size) {
            if (size > 0) {
                need -= size;
            }
        }

        /** The file is done: its bytes written are counted again. */
        void done(long written) {
            need += written;
            unknown = false;
        }

        long need() {
            return need;
        }

        long usable() {
            return usable;
        }
    }

    /**
     * The progress text of a run: "n of m MB" for all of it, "n MB" when a size is unknown, and
     * for the clips added later "n of m MB" with m the clips only. Updated at most 4 times a
     * second: next() returns null before 250 ms have passed or when the rounded text is the same.
     */
    static final class Progress {
        private final long base;
        private final long total;
        private long copied;
        private long lastShown = -250L;
        private String last;

        /**
         * base: bytes in place before this run starts (0 at the first import, the game's bytes
         * when adding clips). total: bytes this run copies (-1 when unknown).
         */
        Progress(long base, long total) {
            this.base = Math.max(0L, base);
            this.total = total;
        }

        void copied(long bytes) {
            this.copied = bytes;
        }

        String next(long nowMs) {
            if (nowMs - lastShown < 250) {
                return null;
            }
            String t = text(base, total, copied);
            if (t.equals(last)) {
                return null;
            }
            last = t;
            lastShown = nowMs;
            return t;
        }

        static String text(long base, long total, long copied) {
            if (total < 0) {
                return mb(base + copied) + " MB";
            }
            long done = Math.min(base + copied, base + total);
            return mb(done) + " of " + mb(base + total) + " MB";
        }

        static long mb(long bytes) {
            return (bytes + MIB - 1) / MIB;
        }
    }

    /**
     * One import run as the dialog shows it: the line, and when it is due. The first message is
     * shown at once; after that at most four times a second (250 ms apart) and only when the
     * rounded text changed. Without sizes (total < 0) the line is the MB copied so far only.
     */
    static final class ProgressRun {
        private final long startMs;
        private final long base;
        private final long copiedBase;
        private long total = -1L;
        private long copied;
        private long lastShown = -250L;
        private String last;

        /** base: bytes in place before this run (0 at first import, the game's bytes when adding clips). */
        ProgressRun(long startMs, long base, long copiedBase) {
            this.startMs = startMs;
            this.base = Math.max(0L, base);
            this.copiedBase = Math.max(0L, copiedBase);
            this.copied = this.copiedBase;
        }

        /** The listing is done: the bytes this run copies (bytes, for the line). */
        void listed(long runTotal) {
            this.total = runTotal;
            this.copied = copiedBase;
        }

        void copied(long runBytes) {
            this.copied = copiedBase + Math.max(0L, runBytes);
        }

        /** The whole data set's bytes done and total, as State.progress takes them (total -1 when unknown). */
        long done() {
            return base + copied;
        }

        long total() {
            return total < 0 ? -1L : base + total;
        }

        /** The next line for the dialog, or null when it is not due or did not change. */
        String next(long nowMs) {
            if (nowMs - lastShown < 250) {
                return null;
            }
            String t = Progress.text(base, total, copied);
            if (t.equals(last)) {
                return null;
            }
            last = t;
            lastShown = nowMs;
            return t;
        }
    }

    /** ---- messages ---------------------------------------------------------------------------- */

    /** Why an import stopped. The text never holds system or exception text; that goes to the log. */
    static final class Failure {
        enum Kind { NOT_ENOUGH_SPACE, NOT_THE_GAME, WRONG_VERSION, COULD_NOT_READ, CANCELLED, OTHER }

        final Kind kind;
        final long missingBytes;
        final String missingName;

        private Failure(Kind kind, long missingBytes, String missingName) {
            this.kind = kind;
            this.missingBytes = missingBytes;
            this.missingName = missingName;
        }

        static Failure notEnoughSpace(long missing) {
            return new Failure(Kind.NOT_ENOUGH_SPACE, Math.max(1L, missing), null);
        }

        static Failure notTheGame(String name) {
            return new Failure(Kind.NOT_THE_GAME, 0L, name);
        }

        /** RoadRash95.exe is there but is not the known one (another release or another edition). */
        static Failure wrongVersion() {
            return new Failure(Kind.WRONG_VERSION, 0L, GAME_EXE);
        }

        static Failure couldNotRead() {
            return new Failure(Kind.COULD_NOT_READ, 0L, null);
        }

        static Failure other() {
            return new Failure(Kind.OTHER, 0L, null);
        }

        /** The user went back from the folder picker: no error, just a message. */
        static Failure cancelled() {
            return new Failure(Kind.CANCELLED, 0L, null);
        }

        /** The Android string resource name of the reason. */
        String resource() {
            switch (kind) {
                case NOT_ENOUGH_SPACE:
                    return "import_reason_space";
                case NOT_THE_GAME:
                    return "import_reason_folder";
                case WRONG_VERSION:
                    return "import_wrong_version";
                case COULD_NOT_READ:
                    return "import_reason_read";
                case CANCELLED:
                    return "clips_cancelled";
                default:
                    return "import_reason_other";
            }
        }

        long missingMb() {
            return (missingBytes + MIB - 1) / MIB;
        }
    }
}

