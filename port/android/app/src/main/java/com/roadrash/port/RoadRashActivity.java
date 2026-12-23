package com.roadrash.port;

import android.app.AlertDialog;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.util.Log;
import android.widget.Toast;

import org.libsdl.app.SDLActivity;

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
    private static boolean sImportOffered = false;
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
        if (!AssetImporter.isPlayable(getFilesDir()) && !sImportOffered) {
            sImportOffered = true;
            offerImport();
        }
    }

    private void offerImport() {
        new AlertDialog.Builder(this)
            .setTitle(R.string.import_title)
            .setMessage(R.string.import_message)
            .setPositiveButton(R.string.import_choose, (dialog, which) -> {
                Intent intent = new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE);
                intent.addFlags(Intent.FLAG_GRANT_READ_URI_PERMISSION
                        | Intent.FLAG_GRANT_PERSISTABLE_URI_PERMISSION);
                try {
                    startActivityForResult(intent, REQUEST_IMPORT);
                } catch (android.content.ActivityNotFoundException e) {
                    Log.e(TAG, "no document picker available", e);
                    Toast.makeText(this, "No document picker available on this device", Toast.LENGTH_LONG).show();
                }
            })
            .setNegativeButton(android.R.string.cancel, null)
            .show();
    }

    @Override
    protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        super.onActivityResult(requestCode, resultCode, data);
        if (requestCode != REQUEST_IMPORT) {
            return;
        }
        final Uri tree = (resultCode == RESULT_OK && data != null) ? data.getData() : null;
        if (tree == null) {
            Toast.makeText(this, R.string.import_canceled, Toast.LENGTH_SHORT).show();
            return;
        }
        try {
            getContentResolver().takePersistableUriPermission(tree, Intent.FLAG_GRANT_READ_URI_PERMISSION);
        } catch (SecurityException e) {
            Log.w(TAG, "tree grant is not persistable; copying in this process only", e);
        }
        final android.content.Context appContext = getApplicationContext();
        Toast.makeText(this, R.string.import_running, Toast.LENGTH_LONG).show();
        // The importer only writes files below filesDir/gamedata while the activity stays alive;
        // a future improvement is a foreground service or WorkManager job for very slow cards.
        new Thread(() -> {
            try {
                int copied = AssetImporter.importTree(appContext.getContentResolver(), tree, appContext.getFilesDir());
                runOnUiThread(() -> Toast.makeText(appContext,
                        appContext.getString(R.string.import_done, copied), Toast.LENGTH_LONG).show());
            } catch (Exception e) {
                Log.e(TAG, "asset import failed", e);
                final String reason = String.valueOf(e.getMessage());
                runOnUiThread(() -> Toast.makeText(appContext,
                        appContext.getString(R.string.import_failed, reason), Toast.LENGTH_LONG).show());
            }
        }, "RoadRashImport").start();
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
}
