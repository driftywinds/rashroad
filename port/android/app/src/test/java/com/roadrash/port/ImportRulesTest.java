package com.roadrash.port;

import java.io.InputStream;
import java.nio.charset.StandardCharsets;
import java.security.MessageDigest;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.List;
import java.util.Locale;
import java.util.Map;

/**
 * JVM tests of the plain import rules. No test framework: a main that exits non-zero on the
 * first failure. Run in CI with jdk 17 (see port/android/README.md, "Tests").
 */
public final class ImportRulesTest {
    private static int checks;

    public static void main(String[] args) throws Exception {
        sha256MatchesTheJdk();
        hashCacheHashesOnceAndTrustsSizeAndMtime();
        listSkipsFilesAlreadyThereAndCountsTheRest();
        listingWithoutSizesGivesNoTotal();
        listingLeavesOutEverythingButGameFiles();
        missingFileIsNamed();
        missingFolderIsNamed();
        aProgramThatIsNotTheGameIsRefusedByTheHash();
        spaceNeedsReserveAndReplacedBiggestFile();
        spaceCountsUnknownSizesOnlyWhenTheyArrive();
        spaceStopsWhenTheProviderGaveNoSize();
        progressTextAndRate();
        messageTextsHaveNoRawException();
        ruleTable();
        seqA_clipsMissingQuestion();
        seqB_chooseFolderInQuestionBeforeStartIsNotAdding();
        seqC_recreationWhileQuestionShows();
        seqD_declinedStored();
        seqStartAndCancelAndFailure();
        seqRecreationDuringPickerImportProcessDeath();
        withVideosDecision();
        clipFolderListsOnlyAvies();
        progressRunRate();
        System.out.println("ImportRulesTest: " + checks + " checks passed");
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

    static byte[] bytes(int n, int seed) {
        byte[] b = new byte[n];
        for (int i = 0; i < n; i++) {
            b[i] = (byte) (seed + i * 31 + (i >> 8));
        }
        return b;
    }

    /** Bytes of data from a stream (sha256 must give the known answer). */
    static ImportRules.Bytes data(final byte[] b, final long mtime) {
        return new ImportRules.Bytes() {
            public int read(long off, byte[] buf, int len) {
                if (off >= b.length) {
                    return -1;
                }
                int n = (int) Math.min(len, b.length - off);
                System.arraycopy(b, (int) off, buf, 0, n);
                return n;
            }

            public long modified() {
                return mtime;
            }
        };
    }

    static String jdkHex(byte[] b) throws Exception {
        MessageDigest md = MessageDigest.getInstance("SHA-256");
        StringBuilder s = new StringBuilder();
        for (byte x : md.digest(b)) {
            s.append(String.format("%02x", x & 0xff));
        }
        return s.toString();
    }

    /** In-memory Installed for the tests. */
    static final class Mem implements ImportRules.Installed {
        final Map<String, Long> files = new HashMap<>();
        final Map<String, List<String>> dirs = new HashMap<>();

        void file(String rel, long len) {
            files.put(rel.toLowerCase(Locale.ROOT), len);
        }

        void dir(String rel, String... children) {
            dirs.put(rel.toLowerCase(Locale.ROOT), new ArrayList<>(Arrays.asList(children)));
        }

        public boolean file(List<String> path) {
            return files.containsKey(key(path));
        }

        public long length(List<String> path) {
            Long n = files.get(key(path));
            return n == null ? 0L : n;
        }

        public boolean dir(List<String> path) {
            return dirs.containsKey(key(path));
        }

        public List<String> list(List<String> dir) {
            List<String> c = dirs.get(key(dir));
            return c == null ? new ArrayList<>() : c;
        }

        static String key(List<String> path) {
            return String.join("/", path).toLowerCase(Locale.ROOT);
        }
    }

    /** In-memory Picked: entries by folder ("" = root), as provider names. */
    static final class Pick implements ImportRules.Picked {
        final Map<String, List<ImportRules.Entry>> map = new HashMap<>();

        Pick add(String dir, String name, boolean isDir, long size) {
            List<String> dpath = new ArrayList<>();
            for (String part : ImportRules.split(dir)) {
                dpath.add(part); // split("") gives [""] for the root
            }
            if (dpath.size() == 1 && dpath.get(0).isEmpty()) {
                dpath.clear();
            }
            // Use the spelling the tree already has for these folders (so "DATA" finds "DATA").
            List<String> resolved = new ArrayList<>();
            for (String part : dpath) {
                String k = String.join("/", resolved).toLowerCase(Locale.ROOT);
                String real = part;
                List<ImportRules.Entry> l = map.get(k);
                if (l != null) {
                    for (ImportRules.Entry e : l) {
                        if (e.dir && e.name().equalsIgnoreCase(part)) {
                            real = e.name();
                        }
                    }
                }
                resolved.add(real);
            }
            List<String> path = new ArrayList<>(resolved);
            path.add(name);
            ensureDir(resolved);
            String k = String.join("/", resolved).toLowerCase(Locale.ROOT);
            List<ImportRules.Entry> l = map.computeIfAbsent(k, x -> new ArrayList<>());
            l.add(new ImportRules.Entry(path, size, isDir));
            lastWins(l);
            return this;
        }

        /** A later add of the same name in one folder (a test overriding a fixture) replaces the earlier one. */
        static void lastWins(List<ImportRules.Entry> l) {
            for (int i = 0; i < l.size(); i++) {
                for (int j = l.size() - 1; j > i; j--) {
                    if (l.get(i).name().equalsIgnoreCase(l.get(j).name()) && l.get(i).dir == l.get(j).dir) {
                        l.remove(i);
                        i--;
                        break;
                    }
                }
            }
        }

        /** Creates the folder entries of a path (and only those that are missing). */
        void ensureDir(List<String> dpath) {
            List<String> cur = new ArrayList<>();
            for (int i = 0; i < dpath.size(); i++) {
                List<String> full = new ArrayList<>(cur);
                full.add(dpath.get(i));
                String k = String.join("/", cur).toLowerCase(Locale.ROOT);
                List<ImportRules.Entry> l = map.get(k);
                if (l == null) {
                    l = new ArrayList<>();
                    map.put(k, l);
                }
                boolean have = false;
                for (ImportRules.Entry e : l) {
                    if (e.name().equalsIgnoreCase(dpath.get(i))) {
                        have = true;
                    }
                }
                if (!have) {
                    l.add(new ImportRules.Entry(full, -1L, true));
                }
                cur.add(dpath.get(i));
            }
        }

        public List<ImportRules.Entry> children(List<String> dir) {
            List<ImportRules.Entry> l = map.get(String.join("/", dir).toLowerCase(Locale.ROOT));
            List<ImportRules.Entry> out = new ArrayList<>();
            if (l != null) {
                for (ImportRules.Entry e : l) {
                    // The provider gives an entry's path from the folder that was asked for.
                    List<String> p = new ArrayList<>(dir);
                    p.add(e.name());
                    out.add(new ImportRules.Entry(p, e.size, e.dir));
                }
            }
            return out;
        }

        public ImportRules.Bytes open(List<String> path) {
            return data(new byte[0], 0L);
        }
    }

    /** A complete game folder in the Pick, all sizes given. */
    static Pick game(int exeSize) {
        Pick p = new Pick();
        p.add("", "RoadRash95.exe", false, exeSize)
            .add("", "AWEMAN32.DLL", false, 28672)
            .add("", "diablo.RRS", false, 160)
            .add("", "installScript.vdf", false, 936)
            .add("", "SteamInput", true, -1)
            .add("DATA", "GLOBAL.RSC", false, 6000000)
            .add("DATA", "FAMILIES.RSC", false, 7000000)
            .add("DATA", "BIKESPEC.RSC", false, 100000)
            .add("DATA", "PALETTE.RAW", false, 1024)
            .add("AUDIO", "MUSIC", true, -1)
            .add("AUDIO/MUSIC", "TR1.RRA", false, 30000000)
            .add("AUDIO/MUSIC", "TR2.RRA", false, 30000000)
            .add("IMAGES", "LOGO.RRI", false, 100)
            .add("TEXT", "READ.TXT", false, 10)
            .add("", "VIDEO", true, -1)
            .add("VIDEO", "INTRO.AVI", false, 10000000)
            .add("VIDEO", "DUEL.AVI", false, 20000000)
            .add("VIDEO", "RACE1.MP4", false, 50000000)
            .add("VIDEO", "RAT", true, -1)
            .add("VIDEO/RAT", "DUEL.AVI", false, 1000)
            .add("", "VIDEO_UP", true, -1)
            .add("VIDEO_UP", "DUEL.AVI", false, 1000);
        return p;
    }

    // ---- SHA-256 and the hash cache -----------------------------------------------------------

    static void sha256MatchesTheJdk() throws Exception {
        eq("e3b0c44298fc1c149afbf4c8996fb92427ae41e4649b934ca495991b7852b855",
            ImportRules.sha256(data(new byte[0], 0L)), "empty");
        eq("ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad",
            ImportRules.sha256(data("abc".getBytes(StandardCharsets.US_ASCII), 0L)), "abc");
        byte[] big = bytes(200_000, 7);
        eq(jdkHex(big), ImportRules.sha256(data(big, 0L)), "200 kB against the JDK");
        byte[] padded = bytes(64 * 3 - 1, 3);
        eq(jdkHex(padded), ImportRules.sha256(data(padded, 0L)), "55-byte tail");
    }

    static void hashCacheHashesOnceAndTrustsSizeAndMtime() throws Exception {
        ImportRules.HashCache cache = new ImportRules.HashCache();
        final byte[] fake = "not the real exe".getBytes(StandardCharsets.US_ASCII);
        final int[] reads = {0};
        ImportRules.Bytes wrong = new ImportRules.Bytes() {
            public int read(long off, byte[] buf, int len) throws Exception {
                if (reads[0] ++ > 100000) {
                    throw new AssertionError("hashed twice");
                }
                return data(fake, 1234L).read(off, buf, len);
            }

            public long modified() {
                return 1234L;
            }
        };
        check(!ImportRules.isKnownProgram(cache, "/g/RoadRash95.exe", fake.length, wrong), "wrong exe is refused");
        int first = reads[0];
        check(!ImportRules.isKnownProgram(cache, "/g/RoadRash95.exe", fake.length, wrong), "same size and mtime: remembered");
        eq(first, reads[0], "the second check did not read the file");
        check(ImportRules.HashCache.class != null, "");
        // Same key, changed mtime or size: hashed again.
        ImportRules.Bytes other = data("x".getBytes(StandardCharsets.US_ASCII), 9999L);
        check(!ImportRules.isKnownProgram(cache, "/g/RoadRash95.exe", 1, other), "changed file is hashed again");
        ImportRules.HashCache c2 = new ImportRules.HashCache();
        byte[] known = new byte[10];
        String want = ImportRules.EXE_SHA256;
        check(want.length() == 64, "known hash is 64 hex digits");
        check(!ImportRules.isKnownProgram(c2, "/g/RoadRash95.exe", 10, data(known, -1L)), "unknown mtime: hashed every time");
        check(!ImportRules.isKnownProgram(c2, "/g/RoadRash95.exe", 0, data(known, -1L)), "empty file is not the program");
        ImportRules.Bytes fails = new ImportRules.Bytes() {
            public int read(long off, byte[] buf, int len) throws Exception {
                throw new java.io.IOException("gone");
            }

            public long modified() {
                return 5L;
            }
        };
        // A read error is thrown (the caller says "could not be read"), never confused with another version.
        boolean threw = false;
        try {
            ImportRules.isKnownProgram(c2, "/g/RoadRash95.exe", 5, fails);
        } catch (java.io.IOException e) {
            threw = true;
        }
        check(threw, "a read error while hashing is thrown, not reported as another version");
        // A provider that gives no size (-1): the program is hashed like any other, not refused.
        byte[] abc = "abc".getBytes(StandardCharsets.US_ASCII);
        check(ImportRules.isKnownProgram(c2, "/g/RoadRash95.exe", -1, data(abc, 7L),
            "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"), "unknown size (-1) is hashed");
        check(!ImportRules.isKnownProgram(c2, "/g/RoadRash95.exe", -1, data(abc, 8L), ImportRules.EXE_SHA256), "unknown size: other bytes are another version");
    }

    // ---- listing ------------------------------------------------------------------------------

    static void listSkipsFilesAlreadyThereAndCountsTheRest() {
        Mem app = new Mem();
        app.dir("IMAGES");
        app.file("IMAGES/LOGO.RRI", 100); // same size: skipped
        app.dir("AUDIO");
        app.dir("AUDIO/MUSIC");
        app.file("AUDIO/MUSIC/TR1.RRA", 30000000); // same size: skipped
        app.file("AUDIO/MUSIC/TR2.RRA", 5); // other size than the 30 MB in the picked folder: copied again
        ImportRules.Listing noClips = ImportRules.list(game(1000), new Mem(), false, false, 10L << 30);
        ImportRules.Listing appOnly = ImportRules.list(game(1000), new Mem(), false, false, 10L << 30);
        ImportRules.Listing l = ImportRules.list(game(1000), app, true, false, 10L << 30);
        long copied = 0L;
        boolean skippedLogo = true;
        boolean copiedTrack = false;
        boolean copiedMp4 = false;
        for (ImportRules.Entry e : l.toCopy) {
            copied += e.size;
            if (ImportRules.leaf(e.path).equals("LOGO.RRI")) {
                skippedLogo = false;
            }
            if (ImportRules.leaf(e.path).equals("TR2.RRA")) {
                copiedTrack = true;
            }
            if (ImportRules.leaf(e.path).equals("RACE1.MP4")) {
                copiedMp4 = true;
            }
        }
        check(skippedLogo, "already imported logo is skipped");
        check(copiedTrack, "file of another size is copied again");
        check(!copiedMp4, "mp4 is not copied");
        eq(73130866L,
            l.total, "total bytes of the files to copy, without the skipped and the unused ones");
        eq(copied, l.total, "sum agrees with the listed files");
        for (ImportRules.Entry e : noClips.toCopy) {
            check(!e.path.get(0).equalsIgnoreCase("VIDEO"), "game only has no VIDEO files");
        }
        boolean seenDiablo = false;
        for (ImportRules.Entry e : appOnly.toCopy) {
            if (ImportRules.leaf(e.path).equals("diablo.RRS")) {
                seenDiablo = true;
            }
        }
        check(seenDiablo, "the old in-folder save (.rrs) is copied like before");
    }

    static void listingWithoutSizesGivesNoTotal() {
        Pick p = game(1000);
        p.add("DATA", "GLOBAL.RSC", false, -1);
        ImportRules.Listing l = ImportRules.list(p, new Mem(), true, false, 10L << 30);
        eq(-1L, l.total, "a size the provider did not give means no total");
        ImportRules.Listing u = ImportRules.list(game(1000), new Mem(), true, false, -1L);
        eq(-1L, u.total, "free space unknown means no total");
    }

    static void listingLeavesOutEverythingButGameFiles() {
        ImportRules.Listing l = ImportRules.list(game(1000), new Mem(), true, false, 10L << 30);
        for (ImportRules.Entry e : l.toCopy) {
            String rel = ImportRules.join(e.path);
            check(!rel.equalsIgnoreCase("installScript.vdf"), "steam file not copied");
            check(!rel.startsWith("SteamInput"), "SteamInput not copied");
            check(!rel.startsWith("VIDEO_UP"), "VIDEO_UP not copied");
            check(!rel.equalsIgnoreCase("VIDEO/RAT/DUEL.AVI"), "clips in a subfolder of VIDEO not copied");
        }
    }

    static void missingFileIsNamed() {
        Pick p = game(1000);
        p.map.get("data").removeIf(e -> e.name().equals("BIKESPEC.RSC"));
        ImportRules.Listing l = ImportRules.list(p, new Mem(), true, false, 10L << 30);
        eq("BIKESPEC.RSC", ImportRules.missingRequired(l, new Mem(), false), "names the missing file");
        // The file is in the app already from an earlier partial import: then it is there.
        Mem app = new Mem();
        app.dir("DATA");
        app.file("DATA/BIKESPEC.RSC", 100000);
        app.dir("AUDIO");
        app.dir("AUDIO/MUSIC");
        app.dir("IMAGES");
        eq(null, ImportRules.missingRequired(l, app, false), "a file already in the app counts");
    }

    static void missingFolderIsNamed() {
        Pick p = game(1000);
        p.map.remove("audio");
        p.map.get("").removeIf(e -> e.name().equalsIgnoreCase("AUDIO"));
        ImportRules.Listing l = ImportRules.list(p, new Mem(), true, false, 10L << 30);
        eq("AUDIO/MUSIC", ImportRules.missingRequired(l, new Mem(), false), "names the missing folder");
        Pick none = new Pick();
        none.add("", "RoadRash95.exe", false, 1000);
        ImportRules.Listing n = ImportRules.list(none, new Mem(), true, false, 10L << 30);
        eq("GLOBAL.RSC", ImportRules.missingRequired(n, new Mem(), false), "a folder with only the program: first missing data file");
    }

    static void aProgramThatIsNotTheGameIsRefusedByTheHash() throws Exception {
        ImportRules.HashCache cache = new ImportRules.HashCache();
        byte[] good = bytes(1024, 1);
        // The known constant is for the real program; for the test the hash of this fake one is not it.
        check(!ImportRules.isKnownProgram(cache, "/app/gamedata/RoadRash95.exe", good.length, data(good, 10L)),
            "any other bytes are another version");
        // The real value of the constant is a 64-char lower-case hex string.
        check(ImportRules.EXE_SHA256.matches("[0-9a-f]{64}"), "constant format");
    }

    // ---- space and progress ------------------------------------------------------------------

    static void spaceNeedsReserveAndReplacedBiggestFile() {
        long need = 100L << 20;
        long reserve = ImportRules.RESERVE_BYTES + ImportRules.BIGGEST_FILE;
        ImportRules.Space s = new ImportRules.Space(need + reserve);
        s.add(need);
        check(!s.shortBefore(), "exactly enough is enough");
        eq(0L, s.missing(), "nothing missing");
        ImportRules.Space less = new ImportRules.Space(need + reserve - 1);
        less.add(need);
        check(less.shortBefore(), "one byte short is refused before copying");
        eq(1L, less.missing(), "says how much is missing");
        ImportRules.Space plenty = new ImportRules.Space(1L << 40);
        plenty.add(need);
        check(!plenty.shortBefore(), "plenty is fine");
        ImportRules.Space unknown = new ImportRules.Space(-1L);
        unknown.add(need);
        check(!unknown.shortBefore(), "unknown free space does not refuse");
        eq(0L, unknown.missing(), "unknown free space: nothing to say");
        ImportRules.Space unknownSize = new ImportRules.Space(ImportRules.Space.reserve() + (10L << 20));
        unknownSize.add(-1L);
        check(!unknownSize.shortBefore(), "unknown size does not refuse before");
        check(!unknownSize.overFor(10L << 20), "10 MB fit");
        check(unknownSize.overFor((10L << 20) + 1), "one byte more does not fit");
    }

    static void spaceCountsUnknownSizesOnlyWhenTheyArrive() {
        ImportRules.Space s = new ImportRules.Space(ImportRules.Space.reserve() + (40L << 20));
        s.add(30L << 20);
        s.add(-1L);
        check(!s.shortBefore(), "unknown size: no early refusal");
        eq(10L << 20, s.room(), "room left after the 30 MB counted");
        s.take(30L << 20); // start the 30 MB file
        check(!s.overFor(1L), "it fits");
        s.done(30L << 20); // the 30 MB file is in place
        eq(10L << 20, s.room(), "the room is the same after the file: its bytes are counted again");
        s.take(0L); // the unknown-size file starts
        check(!s.overFor(10L << 20), "10 MB of it fit exactly");
        check(s.overFor((10L << 20) + 1), "one byte more does not");
        s.done(10L << 20);
        check(!s.overFor(0L), "done: nothing more to check");
        eq(0L, s.room(), "exactly full after the unknown file");
        s.add(1L);
        check(s.missing() == 1L, "one byte short with one more byte needed");
    }

    static void spaceStopsWhenTheProviderGaveNoSize() {
        ImportRules.Space s = new ImportRules.Space(ImportRules.Space.reserve() + 1024L);
        s.add(-1L);
        check(!s.shortBefore(), "no early refusal");
        check(!s.overFor(1024L), "1024 bytes fit");
        check(s.overFor(2048L), "2 kB do not");
    }

    static void progressTextAndRate() {
        ImportRules.Progress p = new ImportRules.Progress(0L, 181_289_717L);
        p.copied(0L);
        eq("0 of 173 MB", p.next(10_000L), "first text straight away");
        eq(null, p.next(10_100L), "not again within 250 ms");
        p.copied(30L << 20);
        eq(null, p.next(10_200L), "still within the quarter second");
        eq("30 of 173 MB", p.next(10_300L), "after 250 ms with new bytes");
        eq(null, p.next(10_400L), "still within the quarter second");
        p.copied(100L << 20);
        eq(null, p.next(10_500L), "within the quarter second");
        eq("100 of 173 MB", p.next(10_600L), "next quarter second");
        p.copied(300L << 20);
        eq("173 of 173 MB", p.next(10_900L), "rounds to the whole, never more than the total");
        ImportRules.Progress noSize = new ImportRules.Progress(0L, -1L);
        noSize.copied(1L << 20);
        eq("1 MB", noSize.next(0L), "no sizes: MB copied only");
        // Adding the clips later: the game's 173 MB are the base, the clips the total of this run;
        // the line shows the whole data set (173 of 469 MB at the start), not the clips alone.
        ImportRules.Progress clips = new ImportRules.Progress(ImportRules.GAME_BYTES, ImportRules.VIDEO_BYTES);
        clips.copied(0L);
        eq("173 of 469 MB", clips.next(0L), "clips added: progress counts the game's bytes as done");
        clips.copied(ImportRules.VIDEO_BYTES / 2);
        eq("321 of 469 MB", clips.next(300L), "half of the clips: 173 + 148");
        clips.copied(ImportRules.VIDEO_BYTES);
        eq("469 of 469 MB", clips.next(600L), "all clips: 469 of 469");
    }

    static void messageTextsHaveNoRawException() {
        ImportRules.Failure s = ImportRules.Failure.notEnoughSpace(3_000_000L);
        eq("import_reason_space", s.resource(), "space message");
        eq(3L, s.missingMb(), "missing MB rounded up");
        ImportRules.Failure f = ImportRules.Failure.notTheGame("GLOBAL.RSC");
        eq("import_reason_folder", f.resource(), "not the game folder");
        eq("GLOBAL.RSC", f.missingName, "names the file");
        eq("import_reason_read", ImportRules.Failure.couldNotRead().resource(), "could not read");
        eq("import_reason_other", ImportRules.Failure.other().resource(), "general");
        eq("import_wrong_version", ImportRules.Failure.wrongVersion().resource(), "different version");
        eq(ImportRules.GAME_EXE, ImportRules.Failure.wrongVersion().missingName, "names the exe");
        check(ImportRules.Failure.couldNotRead().missingName == null, "no exception text carried");
    }

    // ---- the state of the import: the level-triggered rule (lead review) -----------------------

    static final ImportRules.Failure WHY = ImportRules.Failure.couldNotRead();

    /** The rule as a table, asked at every onCreate / onResume / picker result / end of import. */
    static void ruleTable() {
        for (int picker = 0; picker < 2; picker++) {
            for (int running = 0; running < 2; running++) {
                for (int started = 0; started < 2; started++) {
                    for (int added = 0; added < 3; added++) {      // 0 none, 1 ADDED, 2 ADD_FAILED
                        for (int game = 0; game < 2; game++) {
                            for (int clips = 0; clips < 2; clips++) {
                                for (int declined = 0; declined < 2; declined++) {
                                    ImportState st = new ImportState();
                                    st.setDeclined(declined == 1);
                                    if (game == 1) {
                                        st.setDataReady();
                                    }
                                    if (started == 1) {
                                        st.setStarted();
                                    }
                                    if (picker == 1) {
                                        st.setPickerOpen(true);
                                    }
                                    if (running == 1) {
                                        st.setRunning();
                                    } else if (started == 1 && added != 0) {
                                        // The result of an earlier run that added clips over the started game.
                                        st.setRunning();
                                        st.end(added == 1 ? null : WHY, false);
                                    }
                                    ImportState.Show want;
                                    if (picker == 1) {
                                        want = ImportState.Show.NONE;
                                    } else if (running == 1) {
                                        want = ImportState.Show.PROGRESS;
                                    } else if (started == 1) {
                                        want = added == 1 ? ImportState.Show.ADDED
                                             : added == 2 ? ImportState.Show.ADD_FAILED : ImportState.Show.NONE;
                                    } else if (game == 0) {
                                        want = ImportState.Show.IMPORT;
                                    } else if (clips == 1 && declined == 0) {
                                        want = ImportState.Show.VIDEOS;
                                    } else {
                                        want = ImportState.Show.START_GAME;
                                    }
                                    String key = "picker=" + picker + " running=" + running + " started=" + started
                                        + " added=" + added + " game=" + game + " clips=" + clips + " declined=" + declined;
                                    ImportState.Step got = st.decide(clips == 1);
                                    eq(want, got.show, key);
                                    // The rule is level-triggered: asked again, the same answer comes back.
                                    eq(want, st.decide(clips == 1).show, key + " asked again");
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    static void seqA_clipsMissingQuestion() {
        // a) hasVideos() is true when the clips ARE there: the question must only come when they are missing.
        ImportState st = new ImportState();
        st.setDataReady();
        eq(ImportState.Show.VIDEOS, st.decide(true).show, "clips missing: ask");
        eq(ImportState.Show.START_GAME, st.decide(false).show, "clips there: start");
        st.setDeclined(true);
        eq(ImportState.Show.START_GAME, st.decide(true).show, "declined: start without asking");
    }

    static void seqB_chooseFolderInQuestionBeforeStartIsNotAdding() {
        // b) "Choose folder" in the question while the game has not started: copy the game and the clips,
        // then start the game. It must not end as ADDED with the game never started.
        ImportState st = new ImportState();
        st.setDataReady();
        eq(ImportState.Show.VIDEOS, st.decide(true).show, "question");
        st.setPickerOpen(true);
        eq(ImportState.Show.NONE, st.decide(true).show, "no dialog over the picker");
        st.setPickerOpen(false);
        st.setRunning();
        eq(ImportState.Show.PROGRESS, st.decide(true).show, "copying, not adding");
        st.end(null, false); // the clips were copied: hasVideos is true (clipsMissing false)
        eq(ImportState.Show.START_GAME, st.decide(false).show, "game starts, the clips are there");
        check(!st.declined(), "clips copied: declined not set");
        st.setStarted(); // the activity calls startGame() for START_GAME
        check(st.started(), "the game is started");
        // After the start: the same state (clips are there) shows nothing.
        eq(ImportState.Show.NONE, st.decide(false).show, "running game: nothing");
    }

    static void seqC_recreationWhileQuestionShows() {
        // c) the activity is recreated in the same process while the import question is showing.
        ImportState st = new ImportState();
        eq(ImportState.Show.IMPORT, st.decide(true).show, "first activity shows the question");
        eq(ImportState.Show.IMPORT, st.decide(true).show, "recreated activity gets the same question again");
        eq(ImportState.Show.IMPORT, st.decide(true).show, "and on the next resume");
        ImportState st2 = new ImportState();
        st2.setDataReady();
        eq(ImportState.Show.VIDEOS, st2.decide(true).show, "question of the clips");
        eq(ImportState.Show.VIDEOS, st2.decide(true).show, "again after recreation");
        ImportState st3 = new ImportState();
        st3.setDataReady();
        eq(ImportState.Show.START_GAME, st3.decide(false).show, "start");
        eq(ImportState.Show.START_GAME, st3.decide(false).show, "asked again before the game has started (no start twice: the activity's sGameStarted)");
        st3.setStarted();
        eq(ImportState.Show.NONE, st3.decide(false).show, "after the start nothing is asked");
    }

    static void seqD_declinedStored() {
        // d) "Play without videos" is remembered for the next start; choosing the clips clears it.
        ImportState st = new ImportState();
        st.setDataReady();
        eq(ImportState.Show.VIDEOS, st.decide(true).show, "question");
        st.playWithoutVideos();
        eq(ImportState.Show.START_GAME, st.decide(true).show, "game starts without the clips");
        check(st.declined(), "declined is remembered");
        st.setStarted();
        eq(ImportState.Show.NONE, st.decide(true).show, "and the game runs");
        ImportState nextStart = new ImportState();
        nextStart.setDeclined(true); // read from the preference at start
        nextStart.setDataReady();
        eq(ImportState.Show.START_GAME, nextStart.decide(true).show, "next start: not asked again");
        nextStart.setDeclined(false); // the player chose the clips (or the copy has none)
        eq(ImportState.Show.VIDEOS, nextStart.decide(true).show, "cleared: asked when clips are missing");
    }

    static void seqStartAndCancelAndFailure() {
        ImportState st = new ImportState();
        eq(ImportState.Show.IMPORT, st.decide(true).show, "missing game: question");
        st.setPickerOpen(true);
        eq(ImportState.Show.NONE, st.decide(true).show, "picker open: nothing");
        st.setPickerOpen(false);
        eq(ImportState.Show.IMPORT, st.decide(true).show, "cancelled picker: the question again, last reason if any");
        st.setRunning();
        eq(ImportState.Show.PROGRESS, st.decide(true).show, "running");
        st.end(ImportRules.Failure.notEnoughSpace(3L << 20), false);
        ImportState.Step s = st.decide(true);
        eq(ImportState.Show.IMPORT, s.show, "failure of the first import: the question with the reason");
        eq(ImportRules.Failure.Kind.NOT_ENOUGH_SPACE, s.failure.kind, "the reason");
        // The game is in place (game only) but the clips are not: success sets declined and starts.
        st.setRunning();
        st.end(null, true); // the caller checked the files: no clips
        eq(ImportState.Show.START_GAME, st.decide(true).show, "imported without clips: start");
        check(st.declined(), "a copy without clips is not asked for clips at every start");
        // Clips copied: declined is NOT set (the question is asked if a clip is still missing).
        ImportState withClips = new ImportState();
        withClips.setDataReady();
        withClips.setDeclined(false);
        withClips.setRunning();
        withClips.end(null, false);
        check(!withClips.declined(), "clips copied: declined stays false");
        check(st.failure() == null, "a successful import clears the failure");
        // The game imported before (files in the app) with no clips, but declined was cleared: ask.
        ImportState st2 = new ImportState();
        st2.setDataReady();
        st2.setDeclined(false);
        eq(ImportState.Show.VIDEOS, st2.decide(true).show, "question before the first start");
        // Adding clips over the started game.
        ImportState a = new ImportState();
        a.setDataReady();
        a.setDeclined(true);
        a.setStarted();
        eq(ImportState.Show.NONE, a.decide(true).show, "running game: nothing");
        a.setPickerOpen(true);
        eq(ImportState.Show.NONE, a.decide(true).show, "picker over the game");
        a.setPickerOpen(false);
        eq(ImportState.Show.NONE, a.decide(true).show, "cancelled over the game: nothing offered");
        a.setRunning();
        eq(ImportState.Show.PROGRESS, a.decide(true).show, "clips copying over the game");
        a.end(null, false);
        eq(ImportState.Show.ADDED, a.decide(true).show, "added: message");
        eq(ImportState.Show.ADDED, a.decide(true).show, "again until the message was shown once: same dialog");
        a.clearAddResult();
        eq(ImportState.Show.NONE, a.decide(true).show, "message seen: the game is at the front");
        check(a.declined(), "adding clips leaves declined unchanged");
        a.setPickerOpen(true);
        a.setPickerOpen(false);
        a.setRunning();
        a.end(WHY, false);
        ImportState.Step f = a.decide(true);
        eq(ImportState.Show.ADD_FAILED, f.show, "adding failed: message over the game");
        eq(ImportRules.Failure.Kind.COULD_NOT_READ, f.failure.kind, "reason");
        a.clearAddResult();
        eq(ImportState.Show.NONE, a.decide(true).show, "then nothing more, no import dialog");
    }

    static void seqRecreationDuringPickerImportProcessDeath() {
        // Recreation during the import: the new activity shows the progress again.
        ImportState st = new ImportState();
        st.setDataReady();
        st.setStarted();
        st.setPickerOpen(true);
        st.setPickerOpen(false);
        st.setRunning();
        st.progress(100L, 200L, "100 of 200 MB");
        ImportState.Step p = st.decide(true);
        eq(ImportState.Show.PROGRESS, p.show, "progress again after recreation");
        eq("100 of 200 MB", p.text, "with the last line");
        st.end(null, false);
        eq(ImportState.Show.ADDED, st.decide(true).show, "result reaches the new activity");
        // Process death with the picker open: the restored flag suppresses the question; the picker's
        // result starts the import as a normal run, never as adding over a game that has not started.
        ImportState died = new ImportState();
        died.setDataReady();
        died.setStarted();
        died.setPickerOpen(true); // restored from savedInstanceState before the first decision
        eq(ImportState.Show.NONE, died.decide(true).show, "restored picker over the game: nothing offered");
        ImportState died2 = new ImportState();
        died2.setDataReady();
        died2.setStarted();
        eq(ImportState.Show.NONE, died2.decide(true).show, "game started, declined: nothing");
        died2.setPickerOpen(true);
        eq(ImportState.Show.NONE, died2.decide(true).show, "picker open");
        died2.setPickerOpen(false);
        died2.setRunning();
        eq(ImportState.Show.PROGRESS, died2.decide(true).show, "picker result: import runs");
        // START_GAME may happen while a restored picker for adding clips is open (the game was never started).
        ImportState newProc = new ImportState();
        newProc.setDataReady();
        newProc.restorePicker(true, true); // restored: the picker was opened for clips by the old process
        eq(ImportState.Show.START_GAME, newProc.decide(true).show, "game has not started: it starts under the picker");
        newProc.setStarted();
        eq(ImportState.Show.NONE, newProc.decide(true).show, "then the picker stays quiet");
        newProc.setPickerOpen(false);
        newProc.setRunning();
        eq(ImportState.Show.PROGRESS, newProc.decide(true).show, "the picker's result now adds clips to the started game");
        newProc.end(null, false);
        eq(ImportState.Show.ADDED, newProc.decide(true).show, "added over the game");
        // A picker restored for the first import (not for clips) never lets START_GAME through: the user may cancel.
        ImportState firstProc = new ImportState();
        firstProc.setDataReady();
        firstProc.restorePicker(true, false);
        eq(ImportState.Show.NONE, firstProc.decide(false).show, "restored first-import picker: nothing offered");
        // And a clips picker over a game that IS started stays quiet even before the game data check.
        ImportState startedProc = new ImportState();
        startedProc.restorePicker(true, true);
        startedProc.setDataReady();
        startedProc.setStarted();
        eq(ImportState.Show.NONE, startedProc.decide(true).show, "started game, restored picker: nothing offered");
    }

    static void withVideosDecision() {
        // The old expression in onActivityResult: clips || adding, where clips = mPickerClips (set only when
        // the picker was opened for adding clips over the started game) and adding = clips && sGameStarted.
        // Before the start clips is false: "Game + video clips" and Choose folder copied NO clips.
        ImportState gamePlus = new ImportState();
        gamePlus.setDataReady();
        gamePlus.setDeclined(false); // "Game + video clips" clears no_videos
        check(gamePlus.withVideos(), "Game + video clips before the start: with clips");
        ImportState gameOnly = new ImportState();
        gameOnly.setDataReady();
        gameOnly.setDeclined(true); // "Game only" sets no_videos
        check(!gameOnly.withVideos(), "Game only: without clips");
        ImportState q = new ImportState();
        q.setDataReady();
        q.setDeclined(true);
        q.setDeclined(false); // VIDEOS question: "Choose folder" clears no_videos
        check(q.withVideos(), "VIDEOS Choose folder: with clips");
        ImportState add = new ImportState();
        add.setDataReady();
        add.setDeclined(false);
        add.setStarted();
        check(add.withVideos(), "Add video clips over the game: with clips");
        // Process death with the picker open: the new process reads no_videos from the preference.
        ImportState r1 = new ImportState();
        r1.setDataReady();
        r1.setDeclined(true); // pref no_videos=true read at start
        check(!r1.withVideos(), "restored: Game only stays without clips");
        ImportState r2 = new ImportState();
        r2.setDataReady();
        r2.setDeclined(false); // pref no_videos=false read at start
        check(r2.withVideos(), "restored: Game + clips stays with clips");
        ImportState r3 = new ImportState();
        r3.setDataReady();
        r3.setDeclined(false);
        r3.setStarted();
        check(r3.withVideos(), "restored: adding stays with clips");
    }

    static void clipFolderListsOnlyAvies() throws Exception {
        Pick video = new Pick();
        video.add("", "INTRO.AVI", false, 10L << 20)
            .add("", "RACE1.MP4", false, 50L << 20)
            .add("", "RAT", true, -1)
            .add("", "NOTES.TXT", false, 10);
        Mem app = new Mem();
        app.dir("VIDEO");
        app.file("VIDEO/INTRO.AVI", 10L << 20); // same size: skipped (the player picked the folder again)
        ImportRules.Listing l = ImportRules.listClipFolder(video, app, 10L << 30);
        eq(0L, l.total, "nothing left to copy");
        eq(1, l.gameFiles.size(), "only the AVI file is seen");
        eq("VIDEO/INTRO.AVI", ImportRules.join(l.gameFiles.get(0).path), "the clip goes to VIDEO in the app");
        eq(null, ImportRules.missingRequired(l, app, true), "no clip to copy is fine when it is there already");
        Mem none = new Mem();
        none.dir("VIDEO");
        ImportRules.Listing empty = ImportRules.listClipFolder(new Pick(), none, 10L << 30);
        eq("VIDEO", ImportRules.missingRequired(empty, none, true), "a folder without AVI files is refused, naming VIDEO");
        ImportRules.Listing one = ImportRules.listClipFolder(video, none, 10L << 30);
        eq(10L << 20, one.total, "one clip to copy");
    }

    static void progressRunRate() {
        ImportRules.ProgressRun r = new ImportRules.ProgressRun(1000L, 0L, 0L);
        r.listed(ImportRules.GAME_BYTES);
        eq("0 of 173 MB", r.next(1000L), "first line at the start");
        eq(null, r.next(1100L), "not again within 250 ms");
        r.copied(30L << 20);
        eq(null, r.next(1200L), "still within the quarter second");
        eq("30 of 173 MB", r.next(1260L), "after 250 ms");
        eq(null, r.next(1300L), "and not again before the next quarter second");
        r.copied(30L << 20);
        eq(null, r.next(1600L), "no new line when the text is the same");
        r.copied(1L << 20);
        eq("1 of 173 MB", r.next(1700L), "a new line at the next quarter second");
        eq(1L << 20, r.done(), "done bytes as the state takes them");
        eq(ImportRules.GAME_BYTES, r.total(), "total as the state takes them");
        ImportRules.ProgressRun u = new ImportRules.ProgressRun(0L, 0L, 0L);
        u.copied(5L << 20);
        eq("5 MB", u.next(0L), "no sizes: only the MB copied");
        eq(-1L, u.total(), "unknown total");
        ImportRules.ProgressRun a = new ImportRules.ProgressRun(0L, ImportRules.GAME_BYTES, 0L);
        a.listed(ImportRules.VIDEO_BYTES);
        eq("173 of 469 MB", a.next(0L), "clips over the game: the game is counted as done");
        a.copied(ImportRules.VIDEO_BYTES);
        eq("469 of 469 MB", a.next(500L), "all done");
    }
}




