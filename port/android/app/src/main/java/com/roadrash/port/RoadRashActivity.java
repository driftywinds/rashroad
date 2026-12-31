package com.roadrash.port;

import android.app.AlertDialog;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.provider.DocumentsContract;
import android.util.Log;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.ScrollView;
import android.widget.TextView;
import android.widget.Toast;

import org.libsdl.app.SDLActivity;

import java.io.ByteArrayInputStream;
import java.io.File;
import java.io.IOException;
import java.io.InputStream;
import java.io.RandomAccessFile;
import java.nio.charset.StandardCharsets;
import java.util.concurrent.TimeUnit;

/**
 * Road Rash port activity. It only supplies Android lifecycle, app-private paths and the
 * first-run game-folder importer around the unmodified SDL3 3.4.22 SDLActivity.
 *
 * Native methods live in libmain.so (app/src/main/cpp/android_app.c). That library is loaded
 * by SDLActivity.onCreate() before our onCreate() body runs.
 */
public class RoadRashActivity extends SDLActivity {
    private static final String TAG = "RoadRash";
    private static final int REQUEST_IMPORT = 0x5252;
    private static final int REQUEST_SAVE = 0x5253;
    private static final String PREF_NO_VIDEOS = "no_videos";
    private static final int MAX_SHARED_LOG = 60_000;
    private static final int MAX_EXPORTED_LOG = 4_000_000;
    private static final String LOG_NAME = "road-rash-log.txt";
    private static volatile boolean sImportRunning = false;
    private static volatile boolean sGameStarted = false;
    private boolean mNativeReady = false;
    /** Kept only while a LAN session is active (setLanActive from the native side); released in onDestroy too. */
    private android.net.wifi.WifiManager.MulticastLock mMulticastLock = null;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        if (SDLActivity.mBrokenLibraries) {
            Log.e(TAG, "SDL native libraries did not load; skipping native path setup");
            return;
        }
        try {
            nativeSetPaths(getFilesDir().getAbsolutePath());
            mNativeReady = true;
        } catch (UnsatisfiedLinkError e) {
            Log.e(TAG, "libmain.so has no nativeSetPaths", e);
            return;
        }
        if (AssetImporter.isPlayable(getFilesDir())) {
            offerCrashLog(); // first: the game starts a new log
            if (sImportRunning) {
                return; // the running import starts the game
            }
            if (!AssetImporter.hasVideos(getFilesDir()) && !videosDeclined()) {
                offerVideos(null);
            } else {
                startGame(); // the game waits for this in android_main.c
            }
        } else if (!sImportRunning) {
            offerImport(null);
        }
    }

    /** After a crash, the log of that run can be sent to the developer. */
    private void offerCrashLog() {
        File log = new File(getFilesDir(), "log.txt");
        final String text = readTail(log, MAX_SHARED_LOG);
        if (!text.contains("[rr-crash]") && !text.contains("[rr] fatal:")) {
            return;
        }
        dialog()
            .setTitle(R.string.crash_title)
            .setMessage(R.string.crash_message)
            .setPositiveButton(R.string.crash_share, (dialog, which) -> shareLog(deviceInfo() + text))
            .setNegativeButton(android.R.string.cancel, null)
            .show();
    }

    private void shareLog(String text) {
        Intent send = new Intent(Intent.ACTION_SEND);
        send.setType("text/plain");
        send.putExtra(Intent.EXTRA_SUBJECT, "Road Rash log");
        send.putExtra(Intent.EXTRA_TEXT, text);
        startActivity(Intent.createChooser(send, getString(R.string.crash_share)));
    }

    /** What a problem report always needs: the app's version, the device and its Android version. */
    private String deviceInfo() {
        String version = "?";
        try {
            version = getPackageManager().getPackageInfo(getPackageName(), 0).versionName;
        } catch (android.content.pm.PackageManager.NameNotFoundException e) {
            Log.e(TAG, "own package not found", e);
        }
        return "Road Rash port " + version + ", " + Build.MANUFACTURER + " " + Build.MODEL
            + ", Android " + Build.VERSION.RELEASE + " (API " + Build.VERSION.SDK_INT + ")\n";
    }

    /** The app's own lines in the system log: Java errors, SDL and native crashes. Others are not readable. */
    private static String systemLog(File scratch) {
        Process p = null;
        try {
            // Into a file: logcat cannot block on a full pipe, and the wait below has an end.
            p = new ProcessBuilder("logcat", "-d", "-v", "threadtime", "-t", "3000")
                .redirectErrorStream(true).redirectOutput(scratch).start();
            if (!p.waitFor(3, TimeUnit.SECONDS)) {
                Log.w(TAG, "logcat took too long");
            }
            return readTail(scratch, MAX_EXPORTED_LOG);
        } catch (IOException e) {
            return "not available: " + e + "\n";
        } catch (InterruptedException e) {
            Thread.currentThread().interrupt();
            return "interrupted\n";
        } finally {
            if (p != null) {
                p.destroy();
            }
            if (!scratch.delete()) {
                Log.w(TAG, "cannot delete " + scratch);
            }
        }
    }

    /** Called by android_app.c for the options panel, on the game's thread. Returns the line to show there. */
    @SuppressWarnings("unused")
    public String exportLog() {
        try {
            final String now = readTail(new File(getFilesDir(), "log.txt"), MAX_EXPORTED_LOG);
            final String head = deviceInfo();
            if (Build.VERSION.SDK_INT < Build.VERSION_CODES.Q) {
                // No shared Download folder without a permission: hand over the end of the log instead.
                final String tail = now.substring(Math.max(0, now.length() - MAX_SHARED_LOG));
                runOnUiThread(() -> shareLog(head + tail));
                return getString(R.string.log_share);
            }
            String text = head
                + "\n===== this run =====\n" + now
                + "\n===== the run before =====\n"
                + readTail(new File(getFilesDir(), "log_previous.txt"), MAX_EXPORTED_LOG)
                + "\n===== system log of the app =====\n" + systemLog(new File(getCacheDir(), "logcat.txt"));
            try (InputStream in = new ByteArrayInputStream(text.getBytes(StandardCharsets.UTF_8))) {
                SaveProvider.exportFile(getApplicationContext(), LOG_NAME, "text/plain", in);
            }
            return getString(R.string.log_done, LOG_NAME);
        } catch (IOException | RuntimeException e) {
            Log.e(TAG, "cannot export the log", e);
            return getString(R.string.log_failed);
        }
    }

    private static String readTail(File file, int max) {
        try (RandomAccessFile in = new RandomAccessFile(file, "r")) {
            long start = Math.max(0L, in.length() - max);
            byte[] data = new byte[(int) (in.length() - start)];
            in.seek(start);
            in.readFully(data);
            return new String(data, StandardCharsets.UTF_8);
        } catch (IOException e) {
            return "";
        }
    }

    /** problem: why the last attempt failed, or null at first. The game cannot start without files. */
    private void offerImport(String problem) {
        String message = getString(R.string.import_message);
        if (problem != null) {
            message = getString(R.string.import_failed, problem) + "\n\n" + message;
        }
        // One tap decides and opens the folder picker. Everything scrolls, for very small screens.
        final AlertDialog.Builder builder = dialog();
        final android.content.Context context = builder.getContext();
        final float dp = getResources().getDisplayMetrics().density;
        final LinearLayout column = new LinearLayout(context);
        column.setOrientation(LinearLayout.VERTICAL);
        column.setPadding((int) (24 * dp), (int) (8 * dp), (int) (24 * dp), 0);
        final TextView text = new TextView(context);
        text.setText(message);
        text.setTextSize(15);
        column.addView(text);
        final Button gameOnly = new Button(context);
        final Button withVideos = new Button(context);
        gameOnly.setText(R.string.import_game_only);
        withVideos.setText(R.string.import_with_videos);
        final LinearLayout row = new LinearLayout(context);
        for (Button b : new Button[] { gameOnly, withVideos }) {
            b.setAllCaps(false);
            b.setTextSize(16);
            b.setMinHeight((int) (64 * dp));
            row.addView(b, new LinearLayout.LayoutParams(0, LinearLayout.LayoutParams.MATCH_PARENT, 1));
        }
        LinearLayout.LayoutParams below = new LinearLayout.LayoutParams(
                LinearLayout.LayoutParams.MATCH_PARENT, LinearLayout.LayoutParams.WRAP_CONTENT);
        below.topMargin = (int) (12 * dp);
        column.addView(row, below);
        final ScrollView scroll = new ScrollView(context);
        scroll.addView(column);
        final AlertDialog shown = builder
            .setTitle(R.string.import_title)
            .setView(scroll)
            .setCancelable(false)
            .setNegativeButton(R.string.import_quit, (dialog, which) -> finish())
            .show();
        gameOnly.setOnClickListener(v -> startImport(shown, false));
        withVideos.setOnClickListener(v -> startImport(shown, true));
    }

    private void startImport(AlertDialog dialog, boolean withVideos) {
        closeQuietly(dialog);
        setVideosDeclined(!withVideos);
        pickFolder();
    }

    /** The app's own theme gives dialogs the look of Android 2; this is the system's current one. */
    private AlertDialog.Builder dialog() {
        return new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert);
    }

    /** For game files imported without the clips. The game also runs without them. */
    private void offerVideos(String problem) {
        String message = getString(R.string.videos_message);
        if (problem != null) {
            message = getString(R.string.import_failed, problem) + "\n\n" + message;
        }
        dialog()
            .setTitle(R.string.videos_title)
            .setMessage(message)
            .setCancelable(false)
            .setPositiveButton(R.string.import_choose, (dialog, which) -> {
                setVideosDeclined(false);
                pickFolder();
            })
            .setNegativeButton(R.string.videos_skip, (dialog, which) -> {
                setVideosDeclined(true);
                startGame();
            })
            .show();
    }

    private boolean videosDeclined() {
        return getPreferences(MODE_PRIVATE).getBoolean(PREF_NO_VIDEOS, false);
    }

    /** Stored, because Android may restart the app while the folder picker is open. */
    private void setVideosDeclined(boolean declined) {
        getPreferences(MODE_PRIVATE).edit().putBoolean(PREF_NO_VIDEOS, declined).apply();
    }

    /** Asks again after a cancelled or failed import. */
    private void offerAgain(String problem) {
        if (AssetImporter.isPlayable(getFilesDir())) {
            offerVideos(problem);
        } else {
            offerImport(problem);
        }
    }

    private void pickFolder() {
        Intent intent = new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE);
        intent.addFlags(Intent.FLAG_GRANT_READ_URI_PERMISSION
                | Intent.FLAG_GRANT_PERSISTABLE_URI_PERMISSION);
        try {
            startActivityForResult(intent, REQUEST_IMPORT);
        } catch (android.content.ActivityNotFoundException e) {
            Log.e(TAG, "no document picker available", e);
            Toast.makeText(this, "No document picker available on this device", Toast.LENGTH_LONG).show();
        }
    }

    /**
     * Opens the system's file chooser at the app's saved games. Called by android_app.c on the game's
     * thread; the answer goes to nativeSavePicked: a name, null = cancelled, "" = there is no file chooser.
     */
    @SuppressWarnings("unused")
    public void pickSave() {
        final Intent intent = new Intent(Intent.ACTION_OPEN_DOCUMENT);
        intent.addCategory(Intent.CATEGORY_OPENABLE);
        intent.setType("*/*"); // saves have no registered type
        intent.putExtra(DocumentsContract.EXTRA_INITIAL_URI, SaveProvider.folderUri());
        runOnUiThread(() -> {
            try {
                startActivityForResult(intent, REQUEST_SAVE);
            } catch (android.content.ActivityNotFoundException e) {
                Log.e(TAG, "no document picker available", e);
                nativeSavePicked(""); // the game shows its own list
            }
        });
    }

    /** Called by android_app.c for the options panel. Returns the line to show there. */
    @SuppressWarnings("unused")
    public String exportSaves() {
        try {
            int n = SaveProvider.export(getApplicationContext());
            return n == 0 ? getString(R.string.export_none) : getString(R.string.export_done, n);
        } catch (IOException | RuntimeException e) {
            Log.e(TAG, "cannot export the saves", e);
            return getString(R.string.export_failed);
        }
    }

    private void savePicked(final Uri uri) {
        if (uri == null) {
            nativeSavePicked(null);
            return;
        }
        final android.content.Context context = getApplicationContext();
        new Thread(() -> { // the file may be on a network drive
            String name = null;
            try {
                name = SaveProvider.take(context, uri);
            } catch (IOException | RuntimeException e) {
                Log.e(TAG, "cannot use the chosen save", e);
                runOnUiThread(() -> Toast.makeText(context, R.string.save_unusable, Toast.LENGTH_LONG).show());
            }
            nativeSavePicked(name);
        }, "RoadRashSave").start();
    }

    @Override
    protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        super.onActivityResult(requestCode, resultCode, data);
        if (requestCode == REQUEST_SAVE) {
            savePicked(resultCode == RESULT_OK && data != null ? data.getData() : null);
            return;
        }
        if (requestCode != REQUEST_IMPORT) {
            return;
        }
        final Uri tree = (resultCode == RESULT_OK && data != null) ? data.getData() : null;
        if (tree == null) {
            offerAgain(null);
            return;
        }
        try {
            getContentResolver().takePersistableUriPermission(tree, Intent.FLAG_GRANT_READ_URI_PERMISSION);
        } catch (SecurityException e) {
            Log.w(TAG, "tree grant is not persistable; copying in this process only", e);
        }
        final android.content.Context appContext = getApplicationContext();
        final boolean withVideos = !videosDeclined();
        sImportRunning = true;
        final AlertDialog progress = dialog()
            .setTitle(R.string.app_name)
            .setMessage(withVideos ? R.string.import_running_videos : R.string.import_running)
            .setCancelable(false)
            .show();
        getWindow().addFlags(android.view.WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        // The importer only writes files below filesDir/gamedata while the activity stays alive;
        // a future improvement is a foreground service or WorkManager job for very slow cards.
        new Thread(() -> {
            try {
                int copied = AssetImporter.importTree(appContext.getContentResolver(), tree,
                        appContext.getFilesDir(), withVideos);
                Log.i(TAG, "imported " + copied + " files");
                sImportRunning = false;
                startGame();
                runOnUiThread(() -> {
                    closeQuietly(progress);
                    if (!AssetImporter.hasVideos(appContext.getFilesDir())) {
                        setVideosDeclined(true); // this copy of the game has no clips: do not ask at every start
                    }
                });
            } catch (Exception e) {
                Log.e(TAG, "asset import failed", e);
                final String reason = String.valueOf(e.getMessage());
                sImportRunning = false;
                runOnUiThread(() -> {
                    closeQuietly(progress);
                    if (!isFinishing() && !isDestroyed()) {
                        offerAgain(reason);
                    }
                });
            }
        }, "RoadRashImport").start();
    }

    private void closeQuietly(AlertDialog dialog) {
        if (!isDestroyed() && dialog.isShowing()) {
            dialog.dismiss();
        }
    }

    private static void startGame() {
        sGameStarted = true;
        nativeSetDataReady();
    }

    /**
     * Android may destroy the activity but keep the process, and would start the next one in it. The game
     * cannot start twice in one process (its memory is as the last run left it): the screen would stay black.
     */
    @Override
    protected void onDestroy() {
        super.onDestroy(); // tells the game to quit and waits up to a second for it
        setLanActive(false); // the game may be gone before it could release its own lock
        if (sGameStarted) {
            android.os.Process.killProcess(android.os.Process.myPid());
        }
    }

    /**
     * Called by android_app.c (JNI) when a LAN session starts and when it stops (rr_net_start with
     * RR_NET_LAN / rr_net_stop). Wi-Fi multicast and broadcast packets, which the game's LAN
     * discovery uses, are filtered out unless a MulticastLock is held; the lock is not reference
     * counted so repeated calls are harmless. Runs on the calling (game) thread; synchronized
     * because onDestroy releases the lock on the UI thread and the two may overlap.
     */
    @SuppressWarnings("unused")
    public synchronized void setLanActive(final boolean active) {
        if (!active) {
            final android.net.wifi.WifiManager.MulticastLock lock = mMulticastLock;
            mMulticastLock = null;
            if (lock != null && lock.isHeld()) {
                try {
                    lock.release();
                } catch (RuntimeException e) {
                    Log.w(TAG, "multicast lock release failed", e);
                }
            }
            return;
        }
        if (mMulticastLock != null && mMulticastLock.isHeld()) {
            return;
        }
        try {
            android.net.wifi.WifiManager wifi = (android.net.wifi.WifiManager)
                    getApplicationContext().getSystemService(android.content.Context.WIFI_SERVICE);
            if (wifi == null) {
                return;
            }
            android.net.wifi.WifiManager.MulticastLock lock = wifi.createMulticastLock("roadrash-lan");
            lock.setReferenceCounted(false);
            lock.acquire();
            mMulticastLock = lock;
        } catch (RuntimeException e) {
            // No Wi-Fi permission or no Wi-Fi hardware: LAN play still works where broadcasts arrive.
            Log.w(TAG, "multicast lock acquire failed", e);
        }
    }

    @Override
    protected void onPause() {
        // Stop guest timers and SDL audio before SDL's own pause handling runs.
        if (mNativeReady) {
            nativeSetPaused(true);
        }
        super.onPause();
    }

    @Override
    protected void onResume() {
        super.onResume();
        if (mNativeReady) {
            nativeSetPaused(false);
        }
    }

    private static native void nativeSetPaths(String filesDir);
    private static native void nativeSetPaused(boolean paused);
    private static native void nativeSetDataReady();
    private static native void nativeSavePicked(String name);
}
