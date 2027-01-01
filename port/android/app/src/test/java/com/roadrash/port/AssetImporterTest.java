package com.roadrash.port;

import android.content.ContentResolver;
import android.net.Uri;
import android.provider.DocumentsContract;

import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.file.Files;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

/**
 * JVM tests of the REAL AssetImporter.importTree, through Android stand-ins that serve a folder
 * of the test machine as the system's document provider (see app/src/test/stubs): a first
 * import, a repeated one after a half import, clips added from the game folder and from VIDEO
 * itself, wrong or missing program, wrong folder, read error. No test framework: a main that
 * exits non-zero on the first failure. Optional: a real game folder by argument (read only),
 * copied into a scratch folder and compared byte for byte.
 */
public final class AssetImporterTest {
    private static int checks;
    private static String scratch;
    /** A made-up program whose SHA-256 the test lets count as the known one (never in the app). */
    private static final byte[] FAKE_EXE = new byte[70_000];
    private static final String FAKE_SHA;

    static {
        for (int i = 0; i < FAKE_EXE.length; i++) {
            FAKE_EXE[i] = (byte) (i * 7 + 1);
        }
        try {
            FAKE_SHA = ImportRules.sha256(new ImportRules.Bytes() {
                public int read(long off, byte[] buf, int n) {
                    if (off >= FAKE_EXE.length) {
                        return -1;
                    }
                    int k = (int) Math.min(n, FAKE_EXE.length - off);
                    System.arraycopy(FAKE_EXE, (int) off, buf, 0, k);
                    return k;
                }

                public long modified() {
                    return -1L;
                }
            });
        } catch (Exception e) {
            throw new ExceptionInInitializerError(e);
        }
    }

    public static void main(String[] args) throws Exception {
        scratch = args.length > 1 ? args[1] : Files.createTempDirectory("rr-import-test").toString();
        File root = new File(scratch);
        root.mkdirs();
        AssetImporter.setKnownExeForTest(FAKE_SHA);
        try {
            firstImportGameOnly(root);
            firstImportWithClips(root);
            namesInOtherCase(root);
            unknownSizes(root);
            secondRunAfterHalfImport(root);
            clipsAddedFromGameFolder(root);
            clipsAddedFromVideoItself(root);
            wrongProgram(root);
            folderWithoutTheProgram(root);
            parentOfTheGameFolderPicked(root);
            readError(root);
            programWithoutSizeIsHashed(root);
            wrongTreeFails(root);
        } finally {
            AssetImporter.setKnownExeForTest(ImportRules.EXE_SHA256);
        }
        System.out.println("AssetImporterTest: " + checks + " checks passed");
        if (args.length > 0 && args[0] != null && !args[0].isEmpty()) {
            realGameFolder(new File(args[0]), new File(scratch, "real"));
        }
    }

    // ---- helpers ------------------------------------------------------------------------------

    static void check(boolean ok, String what) {
        checks++;
        if (!ok) {
            throw new AssertionError(what);
        }
    }

    static void eq(Object want, Object got, String what) {
        check(want == null ? got == null : want.equals(got), what + ": expected <" + want + "> got <" + got + ">");
    }

    static void write(File f, byte[] data) throws IOException {
        File p = f.getParentFile();
        if (p != null && !p.isDirectory()) {
            p.mkdirs();
        }
        Files.write(f.toPath(), data);
    }

    static byte[] pattern(int n, int seed) {
        byte[] b = new byte[n];
        for (int i = 0; i < n; i++) {
            b[i] = (byte) (seed + i * 31 + (i >> 7));
        }
        return b;
    }

    /** A complete small game in volume/ (the "primary:" volume of the provider), with the fake exe. */
    static void makeGame(File vol, String gameRel, boolean clips) throws IOException {
        File g = gameRel.isEmpty() ? vol : new File(vol, gameRel);
        write(new File(g, "RoadRash95.exe"), FAKE_EXE);
        write(new File(g, "AWEMAN32.DLL"), pattern(3000, 1));
        write(new File(g, "diablo.RRS"), pattern(160, 2));
        write(new File(g, "DATA/GLOBAL.RSC"), pattern(9000, 3));
        write(new File(g, "DATA/FAMILIES.RSC"), pattern(8000, 4));
        write(new File(g, "DATA/BIKESPEC.RSC"), pattern(7000, 5));
        write(new File(g, "DATA/PALETTE.RAW"), pattern(1024, 6));
        write(new File(g, "AUDIO/MUSIC/TRACK1.RRA"), pattern(5000, 7));
        write(new File(g, "IMAGES/LOGO.RRI"), pattern(1000, 8));
        write(new File(g, "TEXT/READ.TXT"), pattern(500, 9));
        new File(g, "VIDEO").mkdirs();
        new File(g, "VIDEO/RAT").mkdirs();
        new File(g, "VIDEO/SPORT").mkdirs();
        if (clips) {
            write(new File(g, "VIDEO/INTRO.AVI"), pattern(6000, 10));
            write(new File(g, "VIDEO/DUEL.AVI"), pattern(4000, 11));
            write(new File(g, "VIDEO/RAT/SPRITE.AVI"), pattern(300, 12));
        }
        write(new File(g, "VIDEO/BIG.MP4"), pattern(2000, 13)); // not played: must not be copied
        write(new File(g, "installScript.vdf"), pattern(100, 14));
    }

    static Uri tree(String volDocId) {
        return DocumentsContract.buildTreeDocumentUri(DocumentsContract.AUTHORITY, volDocId);
    }

    static int run(ContentResolver cr, Uri tree, File filesDir, boolean clips, boolean adding) throws IOException {
        return AssetImporter.importTree(cr, tree, filesDir, clips, adding, new AssetImporter.Listener() {
            public void listed(long total) {
            }

            public void copied(long bytes) {
            }
        });
    }

    static File game(File filesDir) {
        return new File(filesDir, AssetImporter.GAMEDATA_DIR);
    }

    static void sameAs(File src, File copied, String what) throws IOException {
        check(copied.isFile(), what + ": " + copied.getName() + " copied");
        check(Arrays.equals(Files.readAllBytes(src.toPath()), Files.readAllBytes(copied.toPath())), what + ": same bytes");
    }

    static String failure(IOException e) {
        if (e instanceof AssetImporter.NotTheGame) {
            return ((AssetImporter.NotTheGame) e).wrongVersion ? "wrongVersion" : "notTheGame:" + ((AssetImporter.NotTheGame) e).missing;
        }
        if (e instanceof AssetImporter.OutOfSpace) {
            return "outOfSpace";
        }
        if (e instanceof AssetImporter.Unreadable) {
            return "unreadable";
        }
        return "other:" + e;
    }

    static File fresh(File root, String name) throws IOException {
        File d = new File(root, name);
        deleteTree(d);
        d.mkdirs();
        return d;
    }

    static void deleteTree(File f) {
        File[] c = f.listFiles();
        if (c != null) {
            for (File x : c) {
                deleteTree(x);
            }
        }
        f.delete();
    }

    static void expectFailure(String want, File filesDir, ContentResolver cr, Uri tree, boolean adding) {
        try {
            run(cr, tree, filesDir, false, adding);
            check(false, "expected " + want + ", import succeeded");
        } catch (IOException e) {
            eq(want, failure(e), "failure kind");
        }
    }

    // ---- the cases ----------------------------------------------------------------------------

    static void firstImportGameOnly(File root) throws IOException {
        File vol = fresh(root, "vol1");
        makeGame(vol, "Games/RoadRash", false);
        File fd = fresh(root, "fd1");
        ContentResolver cr = new ContentResolver(vol);
        List<String> lines = new ArrayList<>();
        int n = AssetImporter.importTree(cr, tree("primary:Games/RoadRash"), fd, false, false, new AssetImporter.Listener() {
            public void listed(long total) {
                lines.add("listed " + total);
            }

            public void copied(long bytes) {
                if (lines.isEmpty() || !lines.get(lines.size() - 1).startsWith("listed")) {
                    lines.add("no listed first");
                }
            }
        });
        eq(10, n, "files copied (no clips): exe, dll, rrs, 4 data, music, logo, text");
        check(AssetImporter.isPlayable(fd), "playable after the first import");
        check(!AssetImporter.hasVideos(fd), "no clips");
        check(new File(game(fd), ".import_complete").isFile(), "marker written");
        sameAs(new File(vol, "Games/RoadRash/RoadRash95.exe"), new File(game(fd), "RoadRash95.exe"), "exe");
        sameAs(new File(vol, "Games/RoadRash/DATA/GLOBAL.RSC"), new File(game(fd), "DATA/GLOBAL.RSC"), "data");
        sameAs(new File(vol, "Games/RoadRash/AUDIO/MUSIC/TRACK1.RRA"), new File(game(fd), "AUDIO/MUSIC/TRACK1.RRA"), "music");
        check(!new File(game(fd), "VIDEO/BIG.MP4").exists(), "mp4 not copied");
        check(!new File(game(fd), "installScript.vdf").exists(), "vdf not copied");
        check(!new File(game(fd), "VIDEO/INTRO.AVI").exists(), "no clip copied");
        check(lines.get(0).startsWith("listed "), "listed first: " + lines);
    }

    static void firstImportWithClips(File root) throws IOException {
        File vol = fresh(root, "vol2");
        makeGame(vol, "Games/RoadRash", true);
        File fd = fresh(root, "fd2");
        int n = run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd, true, false);
        eq(12, n, "files copied (with clips)");
        check(new File(game(fd), ".import_complete").isFile(), "marker written");
        sameAs(new File(vol, "Games/RoadRash/VIDEO/INTRO.AVI"), new File(game(fd), "VIDEO/INTRO.AVI"), "clip");
        sameAs(new File(vol, "Games/RoadRash/VIDEO/DUEL.AVI"), new File(game(fd), "VIDEO/DUEL.AVI"), "clip");
        check(!new File(game(fd), "VIDEO/RAT/SPRITE.AVI").exists(), "VIDEO subfolder clip not copied");
        check(AssetImporter.hasVideos(fd), "has clips");
    }

    static void namesInOtherCase(File root) throws IOException {
        File vol = fresh(root, "vol3");
        // The provider gives the names in other upper/lower case: data, audio, the exe, a clip.
        makeGame(vol, "Games/RoadRash", true);
        File g = new File(vol, "Games/RoadRash");
        new File(g, "DATA").renameTo(new File(g, "Data"));
        new File(g, "AUDIO").renameTo(new File(g, "audio"));
        new File(g, "RoadRash95.exe").renameTo(new File(g, "ROADRASH95.EXE"));
        new File(g, "VIDEO/INTRO.AVI").renameTo(new File(g, "VIDEO/intro.avi"));
        File fd = fresh(root, "fd3");
        int n = run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd, true, false);
        eq(12, n, "files copied with mixed case");
        sameAs(new File(vol, "Games/RoadRash/ROADRASH95.EXE"), new File(game(fd), "ROADRASH95.EXE"), "exe, upper case");
        check(AssetImporter.isPlayable(fd), "playable with mixed case");
        check(AssetImporter.hasVideos(fd), "clips found with mixed case");
        // A second run of the same folder copies nothing (same names, other case, same sizes).
        eq(0, run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd, true, false), "second run copies nothing");
    }

    static void unknownSizes(File root) throws IOException {
        // A provider that gives no sizes at all (null in every row): files are still copied, nothing is refused.
        File vol = fresh(root, "vol4");
        makeGame(vol, "Games/RoadRash", false);
        File fd = fresh(root, "fd4");
        int k = run(new NoSizeResolver(vol), tree("primary:Games/RoadRash"), fd, false, false);
        eq(10, k, "unknown sizes: files still copied");
        check(AssetImporter.isPlayable(fd), "unknown sizes: playable");
        sameAs(new File(vol, "Games/RoadRash/DATA/GLOBAL.RSC"), new File(game(fd), "DATA/GLOBAL.RSC"), "unknown sizes: data");
    }

    /** A provider that gives no sizes at all (the size column is null for every entry). */
    static final class NoSizeResolver extends ContentResolver {
        NoSizeResolver(File primary) {
            super(primary);
        }

        @Override
        public android.database.Cursor query(Uri uri, String[] projection, String s, String[] a, String o) {
            final android.database.Cursor c = super.query(uri, projection, s, a, o);
            if (c == null) {
                return null;
            }
            return new android.database.Cursor() {
                public boolean moveToNext() {
                    return c.moveToNext();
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
                    return c.getColumnIndexOrThrow(column);
                }

                public String getString(int i) {
                    return c.getString(i);
                }

                public long getLong(int i) {
                    throw new IllegalStateException("no sizes from this provider");
                }

                public boolean isNull(int i) {
                    return true; // every size unknown
                }

                public void close() {
                    c.close();
                }
            };
        }
    }

    static void secondRunAfterHalfImport(File root) throws IOException {
        File vol = fresh(root, "vol6");
        makeGame(vol, "Games/RoadRash", true);
        File fd = fresh(root, "fd6");
        // Half import: only part of the game there, as if the app was killed in the middle.
        File g = game(fd);
        write(new File(g, "RoadRash95.exe"), FAKE_EXE);
        write(new File(g, "DATA/GLOBAL.RSC"), pattern(9000, 3));
        write(new File(g, "DATA/BIKESPEC.RSC"), pattern(100, 99)); // half: other bytes, other size
        write(new File(g, "AUDIO/MUSIC/TRACK1.RRA.part"), pattern(50, 7)); // a leftover temporary file
        check(!AssetImporter.isPlayable(fd), "half import is not playable");
        int n = run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd, false, false);
        eq(8, n, "only the files still missing are copied (10 minus 2 already there of the right size)");
        check(AssetImporter.isPlayable(fd), "playable after the second run");
        sameAs(new File(vol, "Games/RoadRash/DATA/BIKESPEC.RSC"), new File(g, "DATA/BIKESPEC.RSC"), "file of wrong size replaced");
        sameAs(new File(vol, "Games/RoadRash/DATA/FAMILIES.RSC"), new File(g, "DATA/FAMILIES.RSC"), "missing file added");
        eq(0, run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd, false, false), "third run: nothing to copy");
    }

    static void clipsAddedFromGameFolder(File root) throws IOException {
        File vol = fresh(root, "vol7");
        makeGame(vol, "Games/RoadRash", true);
        File fd = fresh(root, "fd7");
        eq(10, run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd, false, false), "game only first");
        check(!AssetImporter.hasVideos(fd), "no clips yet");
        int n = run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd, true, true);
        eq(2, n, "adding clips from the game folder copies only the two VIDEO/*.AVI");
        check(AssetImporter.hasVideos(fd), "clips there now");
        sameAs(new File(vol, "Games/RoadRash/VIDEO/INTRO.AVI"), new File(game(fd), "VIDEO/INTRO.AVI"), "clip");
        sameAs(new File(vol, "Games/RoadRash/VIDEO/DUEL.AVI"), new File(game(fd), "VIDEO/DUEL.AVI"), "clip");
        check(!new File(game(fd), "VIDEO/BIG.MP4").exists(), "still no mp4");
        check(!new File(game(fd), "VIDEO/RAT/SPRITE.AVI").exists(), "still no subfolder clip");
        check(AssetImporter.isPlayable(fd), "still playable");
        // Adding touches nothing but VIDEO: a dll of the folder that differs from the app copy stays as it is.
        write(new File(vol, "Games/RoadRash/AWEMAN32.DLL"), pattern(3001, 1));
        eq(0, run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd, true, true), "nothing more to add");
        eq(3000L, new File(game(fd), "AWEMAN32.DLL").length(), "adding clips did not replace the dll of the game");
    }

    static void clipsAddedFromVideoItself(File root) throws IOException {
        File vol = fresh(root, "vol8");
        makeGame(vol, "Games/RoadRash", true);
        File fd = fresh(root, "fd8");
        eq(10, run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd, false, false), "game only first");
        // The player picked the VIDEO folder itself in the picker.
        int n = run(new ContentResolver(vol), tree("primary:Games/RoadRash/VIDEO"), fd, true, true);
        eq(2, n, "adding clips from VIDEO itself copies only the two clips");
        check(AssetImporter.hasVideos(fd), "clips there now");
        sameAs(new File(vol, "Games/RoadRash/VIDEO/INTRO.AVI"), new File(game(fd), "VIDEO/INTRO.AVI"), "clip");
        sameAs(new File(vol, "Games/RoadRash/VIDEO/DUEL.AVI"), new File(game(fd), "VIDEO/DUEL.AVI"), "clip");
        // Picking it again: nothing new.
        eq(0, run(new ContentResolver(vol), tree("primary:Games/RoadRash/VIDEO"), fd, true, true), "again: nothing to copy");
        // A folder with no clips, over a game that has none: refused, naming VIDEO. (With the clips
        // already in the app the import adds nothing and succeeds, as a repeated pick does.)
        File fd2 = fresh(root, "fd8b");
        eq(10, run(new ContentResolver(vol), tree("primary:Games/RoadRash"), fd2, false, false), "game only, second app folder");
        check(!AssetImporter.hasVideos(fd2), "no clips in the second app folder");
        File empty = fresh(root, "empty");
        expectFailure("notTheGame:VIDEO", fd2, new ContentResolver(empty), tree("primary:"), true);
        // A folder of another kind (not VIDEO, no AVI at the top): also refused, naming VIDEO.
        File other = fresh(root, "other");
        write(new File(other, "notes.txt"), pattern(10, 1));
        new File(other, "VIDEO").mkdirs();
        expectFailure("notTheGame:VIDEO", fd2, new ContentResolver(other), tree("primary:"), true);
    }

    static void wrongProgram(File root) throws IOException {
        File vol = fresh(root, "vol9");
        makeGame(vol, "Games/RoadRash", false);
        write(new File(vol, "Games/RoadRash/RoadRash95.exe"), pattern(70_000, 5)); // one byte different is enough
        File fd = fresh(root, "fd9");
        expectFailure("wrongVersion", fd, new ContentResolver(vol), tree("primary:Games/RoadRash"), false);
        check(game(fd).listFiles() == null || game(fd).listFiles().length == 0, "nothing copied before the program is checked");
    }

    static void folderWithoutTheProgram(File root) throws IOException {
        File vol = fresh(root, "vol10");
        makeGame(vol, "Games/RoadRash", false);
        new File(vol, "Games/RoadRash/RoadRash95.exe").delete();
        File fd = fresh(root, "fd10");
        expectFailure("notTheGame:RoadRash95.exe", fd, new ContentResolver(vol), tree("primary:Games/RoadRash"), false);
    }

    static void parentOfTheGameFolderPicked(File root) throws IOException {
        File vol = fresh(root, "vol11");
        makeGame(vol, "Games/RoadRash", false);
        File fd = fresh(root, "fd11");
        expectFailure("notTheGame:RoadRash95.exe", fd, new ContentResolver(vol), tree("primary:Games"), false);
    }

    static void readError(File root) throws IOException {
        File vol = fresh(root, "vol12");
        makeGame(vol, "Games/RoadRash", false);
        File fd = fresh(root, "fd12");
        ContentResolver cr = new ContentResolver(vol);
        cr.failOpen("primary:Games/RoadRash/DATA/GLOBAL.RSC");
        expectFailure("unreadable", fd, cr, tree("primary:Games/RoadRash"), false);
        check(!new File(game(fd), "DATA/GLOBAL.RSC").isFile(), "the unreadable file was not left in place");
        check(!new File(game(fd), ".import_complete").isFile(), "no marker after a failed import");
        // The program that cannot be read: "could not be read", not "wrong version".
        File fd2 = fresh(root, "fd12b");
        ContentResolver cr2 = new ContentResolver(vol);
        cr2.failOpen("primary:Games/RoadRash/RoadRash95.exe");
        expectFailure("unreadable", fd2, cr2, tree("primary:Games/RoadRash"), false);
    }

    static void programWithoutSizeIsHashed(File root) throws IOException {
        File vol = fresh(root, "vol13");
        makeGame(vol, "Games/RoadRash", true);
        File fd = fresh(root, "fd13");
        // A provider that gives no size (-1) for the program and for every other entry: it must be hashed, not refused.
        int n = run(new NoSizeResolver(vol), tree("primary:Games/RoadRash"), fd, true, false);
        eq(12, n, "no sizes given: all copied");
        check(AssetImporter.isPlayable(fd), "playable");
    }

    static void wrongTreeFails(File root) throws IOException {
        File vol = fresh(root, "vol14");
        makeGame(vol, "Games/RoadRash", false);
        File fd = fresh(root, "fd14");
        // A tree of another folder: the provider refuses the root id "primary:Games/RoadRash" below "primary:Other".
        expectFailure("unreadable", fd, new ContentResolver(vol),
            DocumentsContract.buildChildDocumentsUriUsingTree(tree("primary:Other"), "primary:Games/RoadRash"), false);
    }

    // ---- a real game folder, if given (read only) -------------------------------------------------

    /**
     * Copies a real game folder into scratch (twice: game only, then with clips), compares every
     * copied file byte for byte with the source and counts files and bytes.
     */
    static void realGameFolder(File src, File fd) throws IOException {
        check(new File(src, ImportRules.GAME_EXE).isFile(), "real game folder has RoadRash95.exe");
        AssetImporter.setKnownExeForTest(ImportRules.EXE_SHA256);
        ContentResolver cr = new ContentResolver(src);
        Uri root = tree("primary:");
        // 1. Game only.
        File a = new File(fd, "gameonly");
        deleteTree(a);
        a.mkdirs();
        long t0 = System.nanoTime();
        int n1 = run(cr, root, a, false, false);
        long ms1 = (System.nanoTime() - t0) / 1_000_000L;
        check(AssetImporter.isPlayable(a), "real: playable");
        check(!AssetImporter.hasVideos(a), "real: game only has no clips");
        long[] b1 = verifyCopy(src, a, n1, "game only");
        // 2. With clips.
        File b = new File(fd, "clips");
        deleteTree(b);
        b.mkdirs();
        long t1 = System.nanoTime();
        int n2 = run(cr, root, b, true, false);
        long ms2 = (System.nanoTime() - t1) / 1_000_000L;
        check(AssetImporter.isPlayable(b), "real: playable with clips");
        check(AssetImporter.hasVideos(b), "real: has clips");
        long[] b2 = verifyCopy(src, b, n2, "with clips");
        // 3. The clips added over the game-only copy, from the VIDEO folder itself.
        long t2 = System.nanoTime();
        int n3 = run(cr, tree("primary:VIDEO"), a, true, true);
        long ms3 = (System.nanoTime() - t2) / 1_000_000L;
        check(AssetImporter.hasVideos(a), "real: clips added from VIDEO");
        check(n3 > 0, "real: clips added: some copied");
        eq(n2, n1 + n3, "real: game only + added clips = with clips");
        // The clip folder that was picked directly: adding FILE only. The whole game-only copy, now
        // with the clips in VIDEO, is the same as the with-clips copy.
        long[] b3 = verifyCopy(src, a, n1 + n3, "game only then clips");
        eq(b2[0], b3[0], "real: same bytes as the with-clips copy");
        System.out.println("real game folder: game only " + n1 + " files, " + b1[0] + " bytes in " + ms1 + " ms;"
            + " with clips " + n2 + " files, " + b2[0] + " bytes in " + ms2 + " ms;"
            + " clips added from VIDEO itself " + n3 + " files in " + ms3 + " ms");
    }

    /** Counts the copied files (not the marker) and compares every one byte for byte with the source. Returns {count, bytes}. */
    static long[] verifyCopy(File src, File filesDir, int expected, String what) throws IOException {
        List<File> copied = new ArrayList<>();
        walk(filesDir, copied);
        long bytes = 0L;
        int n = 0;
        for (File f : copied) {
            String rel = f.getAbsolutePath().substring(filesDir.getAbsolutePath().length() + 1).replace('\\', '/');
            if (rel.equals(AssetImporter.GAMEDATA_DIR + "/.import_complete")) {
                continue;
            }
            String from = rel.substring((AssetImporter.GAMEDATA_DIR + "/").length());
            File s = new File(src, from);
            check(s.isFile(), "real (" + what + "): copied file exists in source: " + from);
            check(Arrays.equals(Files.readAllBytes(s.toPath()), Files.readAllBytes(f.toPath())), "real (" + what + "): same bytes: " + from);
            n++;
            bytes += f.length();
        }
        eq(expected, n, "real (" + what + "): copied files = the number the import reported");
        return new long[] { bytes };
    }

    static void walk(File d, List<File> out) {
        File[] c = d.listFiles();
        if (c == null) {
            return;
        }
        for (File x : c) {
            if (x.isDirectory()) {
                walk(x, out);
            } else {
                out.add(x);
            }
        }
    }
}

