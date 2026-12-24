package com.roadrash.port;

import android.app.AlertDialog;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.util.Log;
import android.widget.RadioButton;
import android.widget.RadioGroup;
import android.widget.Toast;

import org.libsdl.app.SDLActivity;

import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.nio.charset.StandardCharsets;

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
    private static final String PREF_NO_VIDEOS = "no_videos";
    private static final int MAX_SHARED_LOG = 60_000;
    private static volatile boolean sImportRunning = false;
    private boolean mNativeReady = false;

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
                nativeSetDataReady(); // the game waits for this in android_main.c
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
        new AlertDialog.Builder(this)
            .setTitle(R.string.crash_title)
            .setMessage(R.string.crash_message)
            .setPositiveButton(R.string.crash_share, (dialog, which) -> {
                Intent send = new Intent(Intent.ACTION_SEND);
                send.setType("text/plain");
                send.putExtra(Intent.EXTRA_SUBJECT, "Road Rash log");
                send.putExtra(Intent.EXTRA_TEXT, text);
                startActivity(Intent.createChooser(send, getString(R.string.crash_share)));
            })
            .setNegativeButton(android.R.string.cancel, null)
            .show();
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
        // The clips are the larger part of the import and the game runs without them.
        final RadioGroup choice = new RadioGroup(this);
        final RadioButton gameOnly = new RadioButton(this);
        final RadioButton withVideos = new RadioButton(this);
        gameOnly.setText(R.string.import_game_only);
        withVideos.setText(R.string.import_with_videos);
        gameOnly.setId(android.R.id.button1);
        withVideos.setId(android.R.id.button2);
        choice.addView(gameOnly);
        choice.addView(withVideos);
        choice.check(getPreferences(MODE_PRIVATE).getBoolean(PREF_NO_VIDEOS, true)
                ? gameOnly.getId() : withVideos.getId());
        int side = (int) (20 * getResources().getDisplayMetrics().density);
        choice.setPadding(side, side / 2, side, 0);
        new AlertDialog.Builder(this)
            .setTitle(R.string.import_title)
            .setMessage(message)
            .setView(choice)
            .setCancelable(false)
            .setPositiveButton(R.string.import_choose, (dialog, which) -> {
                setVideosDeclined(choice.getCheckedRadioButtonId() == gameOnly.getId());
                pickFolder();
            })
            .setNegativeButton(R.string.import_quit, (dialog, which) -> finish())
            .show();
    }

    /** For game files imported without the clips. The game also runs without them. */
    private void offerVideos(String problem) {
        String message = getString(R.string.videos_message);
        if (problem != null) {
            message = getString(R.string.import_failed, problem) + "\n\n" + message;
        }
        new AlertDialog.Builder(this)
            .setTitle(R.string.videos_title)
            .setMessage(message)
            .setCancelable(false)
            .setPositiveButton(R.string.import_choose, (dialog, which) -> {
                setVideosDeclined(false);
                pickFolder();
            })
            .setNegativeButton(R.string.videos_skip, (dialog, which) -> {
                setVideosDeclined(true);
                nativeSetDataReady();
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

    @Override
    protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        super.onActivityResult(requestCode, resultCode, data);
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
        final AlertDialog progress = new AlertDialog.Builder(this)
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
                nativeSetDataReady();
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
}
