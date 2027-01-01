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
    private static final String STATE_PICKER_OPEN = "pickerOpen";
    private static final String STATE_PICKER_CLIPS = "pickerClips";
    /** The import of this process: its state, outside the activity (see ImportState: the rule). */
    private static final ImportState sImport = new ImportState();
    /** The activity alive now (the latest created, until its onDestroy). */
    private static volatile RoadRashActivity sCurrent = null;
    private static final android.os.Handler sMain = new android.os.Handler(android.os.Looper.getMainLooper());
    private static volatile boolean sGameStarted = false;
    private boolean mNativeReady = false;
    /** The one dialog this activity shows, and what it is: no new one is shown when the same is wanted again. */
    private AlertDialog mDialog = null;
    private ImportState.Show mDialogKind = ImportState.Show.NONE;
    /** A folder picker is open (persisted: the picker survives the activity and the process). */
    private boolean mPickerOpen = false;
    /** The open picker is the "Add video clips" one over the started game. */
    private boolean mPickerClips = false;
    /** Kept only while a LAN session is active (setLanActive from the native side); released in onDestroy too. */
    private android.net.wifi.WifiManager.MulticastLock mMulticastLock = null;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        sCurrent = this;
        if (savedInstanceState != null) {
            mPickerOpen = savedInstanceState.getBoolean(STATE_PICKER_OPEN, false);
            mPickerClips = savedInstanceState.getBoolean(STATE_PICKER_CLIPS, false);
        }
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
        if (sGameStarted) {
            sImport.setStarted();
        }
        sImport.setDeclined(noVideosPref());
        // A picker that was open is set in the state before the first decision (nothing is offered over it).
        sImport.restorePicker(mPickerOpen, mPickerClips);
        if (AssetImporter.isPlayable(getFilesDir())) {
            offerCrashLog(); // first: the game starts a new log
            sImport.setDataReady();
        }
        decide();
    }

    /** "Game only" or "Play without videos" was chosen: remembered for the next start. */
    private boolean noVideosPref() {
        return getPreferences(MODE_PRIVATE).getBoolean(PREF_NO_VIDEOS, false);
    }

    private void setNoVideosPref(boolean noVideos) {
        getPreferences(MODE_PRIVATE).edit().putBoolean(PREF_NO_VIDEOS, noVideos).apply();
    }

    /**
     * The rule, asked at every onCreate, onResume, picker result and end of import: what to show
     * now. The same dialog is not shown twice; only a progress dialog is updated.
     */
    private void decide() {
        if (isFinishing() || isDestroyed()) {
            return;
        }
        showStep(sImport.decide(!AssetImporter.hasVideos(getFilesDir())));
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

    /** The app's own theme gives dialogs the look of Android 2; this is the system's current one. */
    private AlertDialog.Builder dialog() {
        return new AlertDialog.Builder(this, android.R.style.Theme_DeviceDefault_Dialog_Alert);
    }

    /** The one dialog of this activity: whatever was showing is closed first (no window left behind). */
    private AlertDialog showDialog(ImportState.Show kind, AlertDialog next) {
        closeDialog();
        mDialog = next;
        mDialogKind = kind;
        mDialog.setOnDismissListener(d -> {
            if (mDialog == next) {
                mDialog = null;
                mDialogKind = ImportState.Show.NONE;
                if (kind == ImportState.Show.PROGRESS) {
                    getWindow().clearFlags(android.view.WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
                }
            }
        });
        if (kind == ImportState.Show.PROGRESS) {
            getWindow().addFlags(android.view.WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        }
        return next;
    }

    /** Closes the dialog on screen, if any. Safe from any callback, also after onDestroy. */
    private void closeDialog() {
        final AlertDialog d = mDialog;
        final ImportState.Show kind = mDialogKind;
        mDialog = null;
        mDialogKind = ImportState.Show.NONE;
        if (d != null && d.isShowing() && !isDestroyed()) {
            d.dismiss();
        }
        if (kind == ImportState.Show.PROGRESS && getWindow() != null) {
            getWindow().clearFlags(android.view.WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        }
    }

    /** The reason as a plain sentence, from the string resources. No system or exception text. */
    private String failureText(ImportRules.Failure f) {
        switch (f.kind) {
            case NOT_ENOUGH_SPACE:
                return getString(R.string.import_reason_space, f.missingMb());
            case NOT_THE_GAME:
                return getString(R.string.import_reason_folder, f.missingName == null ? "" : f.missingName);
            case WRONG_VERSION:
                return getString(R.string.import_wrong_version);
            case COULD_NOT_READ:
                return getString(R.string.import_reason_read);
            default:
                return getString(R.string.import_reason_other);
        }
    }

    /**
     * Shows what the rule (ImportState.decide) says now. Called from onCreate, onResume, every
     * picker result and the end of an import. The same dialog is not shown twice; only the
     * progress text is updated on the dialog that is already there.
     */
    private void showStep(final ImportState.Step step) {
        if (step.show == ImportState.Show.NONE) {
            closeDialog(); // the game is at the front: no dialog of ours stays over it
            return;
        }
        if (step.show == ImportState.Show.PROGRESS) {
            if (mDialogKind == ImportState.Show.PROGRESS && mDialog != null && step.text != null && !isDestroyed()) {
                mDialog.setMessage(step.text); // only the text changes
            } else if (mDialogKind != ImportState.Show.PROGRESS) {
                showProgressDialog(sGameStarted, step.text);
            }
            return;
        }
        if (step.show == ImportState.Show.ADDED || step.show == ImportState.Show.ADD_FAILED) {
            if (mDialogKind == ImportState.Show.ADDED || mDialogKind == ImportState.Show.ADD_FAILED) {
                return; // the message is on screen already
            }
        }
        if (mDialogKind == step.show) {
            return; // the same dialog is showing: nothing to do
        }
        switch (step.show) {
            case IMPORT:
                offerImport(step.failure);
                break;
            case VIDEOS:
                offerVideos(step.failure);
                break;
            case START_GAME:
                closeDialog();
                startGame(); // the game is at the front, or starts now (the activity is about to pause)
                break;
            case ADDED:
                // Over the running game: a short message, then the game is at the front again.
                showDialog(ImportState.Show.ADDED, dialog()
                    .setTitle(R.string.import_add_clips)
                    .setMessage(R.string.clips_added)
                    .setPositiveButton(android.R.string.ok, (d, w) -> {
                        sImport.clearAddResult();
                        decide();
                    })
                    .show());
                break;
            case ADD_FAILED:
                String why = step.failure != null && step.failure.kind == ImportRules.Failure.Kind.CANCELLED
                    ? getString(R.string.clips_cancelled)
                    : getString(R.string.clips_failed, step.failure == null ? getString(R.string.import_reason_other)
                    : failureText(step.failure));
                showDialog(ImportState.Show.ADD_FAILED, dialog()
                    .setTitle(R.string.import_add_clips)
                    .setMessage(why)
                    .setPositiveButton(android.R.string.ok, (d, w) -> {
                        sImport.clearAddResult();
                        decide();
                    })
                    .show());
                break;
            default:
                break;
        }
    }

    private void toast(String text) {
        if (!isFinishing() && !isDestroyed()) {
            Toast.makeText(getApplicationContext(), text, Toast.LENGTH_LONG).show();
        }
    }

    /**
     * The first start: the game files are missing. One tap decides and opens the folder picker.
     * Everything scrolls, for very small screens. problem: why the last attempt failed, or null.
     */
    private void offerImport(ImportRules.Failure problem) {
        String message = getString(R.string.import_message);
        if (problem != null) {
            message = getString(R.string.import_failed, failureText(problem)) + "\n\n" + message;
        }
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
        showDialog(ImportState.Show.IMPORT, shown);
        gameOnly.setOnClickListener(v -> chooseFolder(false));
        withVideos.setOnClickListener(v -> chooseFolder(true));
    }

    /** For game files imported without the clips. The game also runs without them. */
    private void offerVideos(ImportRules.Failure problem) {
        String message = getString(R.string.videos_message);
        if (problem != null) {
            message = getString(R.string.import_failed, failureText(problem)) + "\n\n" + message;
        }
        AlertDialog shown = dialog()
            .setTitle(R.string.videos_title)
            .setMessage(message)
            .setCancelable(false)
            .setPositiveButton(R.string.import_choose, (dialog, which) -> chooseFolder(true))
            .setNegativeButton(R.string.videos_skip, (dialog, which) -> {
                // "Play without videos": remembered for the next start; the game starts now.
                sImport.playWithoutVideos();
                setNoVideosPref(true);
                closeDialog();
                decide();
            })
            .show();
        showDialog(ImportState.Show.VIDEOS, shown);
    }

    /**
     * Opens the folder picker from a dialog that asked for it. withVideos: the player chose
     * "Game + video clips" (or "Choose folder" for the clips). The dialog is closed here: the
     * picker covers the app, and no dialog may stay on top of it or the game.
     */
    private void chooseFolder(boolean withVideos) {
        if (withVideos) {
            setNoVideosPref(false); // choosing the clips clears the preference
        } else {
            setNoVideosPref(true); // "Game only": remembered (a retry keeps the choice)
        }
        sImport.setDeclined(!withVideos);
        openPicker(sGameStarted);
    }

    /**
     * Opens the folder picker. clips: it is the "Add video clips" picker over the started game;
     * otherwise the first import (or a retry). While the picker is open nothing is offered.
     */
    private void openPicker(boolean clips) {
        closeDialog();
        mPickerOpen = true;
        mPickerClips = clips;
        if (clips) {
            sImport.setPickerOpenForClips();
        } else {
            sImport.setPickerOpen(true);
        }
        Intent intent = new Intent(Intent.ACTION_OPEN_DOCUMENT_TREE);
        intent.addFlags(Intent.FLAG_GRANT_READ_URI_PERMISSION
                | Intent.FLAG_GRANT_PERSISTABLE_URI_PERMISSION);
        if (clips) {
            // Start where the game folder was picked last time. EXTRA_INITIAL_URI wants a document
            // URI: the saved tree URI is ignored, so the folder of the tree is used as a document.
            try {
                intent.putExtra(DocumentsContract.EXTRA_INITIAL_URI, lastTreeUri());
            } catch (RuntimeException e) {
                Log.w(TAG, "cannot set the picker's start folder", e);
            }
        }
        try {
            startActivityForResult(intent, REQUEST_IMPORT);
        } catch (android.content.ActivityNotFoundException e) {
            Log.e(TAG, "no document picker available", e);
            mPickerOpen = false;
            mPickerClips = false;
            sImport.setPickerOpen(false);
            decide();
            toast(getString(R.string.no_picker));
        }
    }

    /**
     * The folder picked last time as the DOCUMENT URI the picker's EXTRA_INITIAL_URI needs (a tree
     * URI there is ignored): buildDocumentUriUsingTree(tree, getTreeDocumentId(tree)). No folder
     * picked yet: the primary storage root of the external storage provider.
     */
    private Uri lastTreeUri() {
        Uri last = null;
        for (android.content.UriPermission p : getContentResolver().getPersistedUriPermissions()) {
            if (p.isReadPermission()) {
                last = p.getUri();
            }
        }
        if (last == null) {
            return DocumentsContract.buildRootUri("com.android.externalstorage.documents", "primary");
        }
        return DocumentsContract.buildDocumentUriUsingTree(last, DocumentsContract.getTreeDocumentId(last));
    }

    /**
     * Add video clips. Called by the native side from the options row, on the game's thread
     * (android_app.c: rr_android_add_video_clips). Opens the folder picker over the paused game;
     * the import runs from onActivityResult and the game goes on with a message afterwards.
     * Saves are never touched. Returns the line for the options row.
     */
    @SuppressWarnings("unused")
    public String addVideoClips() {
        runOnUiThread(() -> {
            if (!sGameStarted || mPickerOpen || sImport.phase() == ImportState.Phase.RUNNING) {
                return; // the game runs it; nothing while an import or a picker is going
            }
            if (!AssetImporter.hasVideos(getFilesDir())) {
                setNoVideosPref(false); // choosing to add the clips clears the preference
                sImport.setDeclined(false);
                openPicker(true);
            }
        });
        return "";
    }

    /** True while VIDEO/*.AVI is missing from the game folder: the options row shows then. */
    @SuppressWarnings("unused")
    public boolean videoClipsMissing() {
        return !AssetImporter.hasVideos(getFilesDir());
    }

    /** The progress dialog of the import. It is the one dialog of the activity; the screen stays on. */
    private void showProgressDialog(boolean clips, String line) {
        AlertDialog p = dialog()
            .setTitle(clips ? R.string.import_add_clips : R.string.app_name)
            .setMessage(line != null ? line : getString(R.string.import_progress_game))
            .setCancelable(false)
            .show();
        showDialog(ImportState.Show.PROGRESS, p);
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
        // The picker is back: whatever dialog asked for it must not stay on top of anything.
        closeDialog();
        final boolean clips = mPickerClips;
        mPickerOpen = false;
        mPickerClips = false;
        final Uri tree = (resultCode == RESULT_OK && data != null) ? data.getData() : null;
        if (tree == null) {
            sImport.setPickerOpen(false);
            if (clips) {
                // Back from the clip picker over the started game: the game goes on with a message.
                sImport.addCancelled();
            }
            decide(); // the rule (a cancelled first import: the question again with the last reason)
            return;
        }
        try {
            getContentResolver().takePersistableUriPermission(tree, Intent.FLAG_GRANT_READ_URI_PERMISSION);
        } catch (SecurityException e) {
            Log.w(TAG, "tree grant is not persistable; copying in this process only", e);
        }
        // Adding only when the game has started in this process; before that every import is a normal
        // one, also when the picker was opened here for clips before the game's start.
        final boolean adding = clips && sGameStarted;
        // Copy the clips unless the player chose "Game only" or "Play without videos" (the no_videos preference).
        final boolean withClips = sImport.withVideos();
        sImport.setPickerOpen(false);
        sImport.setRunning();
        decide(); // the progress dialog
        final android.content.Context appContext = getApplicationContext();
        // The importer only writes files below filesDir/gamedata while the process lives; the
        // state is outside the activity, so a recreated activity shows the progress and the result too.
        new Thread(() -> runImport(appContext, tree, withClips, adding), "RoadRashImport").start();
    }

    /**
     * The import thread. Lists the folder, hashes the program, checks the free space, copies,
     * reports progress at most four times a second and ends in ImportState. The UI thread then
     * asks the rule again (sMain.post(decide)), in whichever activity is alive.
     */
    private void runImport(final android.content.Context appContext, final Uri tree, final boolean withVideos,
                           final boolean adding) {
        // Adding clips: the game's bytes are the start of the data set, the clips the rest.
        final long base = adding ? ImportRules.GAME_BYTES : 0L;
        final ImportRules.ProgressRun progress = new ImportRules.ProgressRun(System.currentTimeMillis(), base, base);
        final ImportRules.Failure[] why = { null };
        try {
            AssetImporter.importTree(appContext.getContentResolver(), tree, appContext.getFilesDir(), withVideos,
                    adding, new AssetImporter.Listener() {
                        public void listed(long runBytes) {
                            progress.listed(runBytes < 0 ? -1L : runBytes - base);
                            postProgress(progress);
                        }

                        public void copied(long runBytes) {
                            progress.copied(runBytes);
                            postProgress(progress);
                        }
                    });
        } catch (AssetImporter.NotTheGame e) {
            Log.w(TAG, "not the game folder", e);
            why[0] = e.wrongVersion ? ImportRules.Failure.wrongVersion() : ImportRules.Failure.notTheGame(e.missing);
        } catch (AssetImporter.OutOfSpace e) {
            Log.w(TAG, "not enough space", e);
            why[0] = ImportRules.Failure.notEnoughSpace(e.missing);
        } catch (AssetImporter.Unreadable e) {
            Log.e(TAG, "the folder could not be read", e);
            why[0] = ImportRules.Failure.couldNotRead();
        } catch (Throwable e) {
            Log.e(TAG, "asset import failed", e);
            why[0] = ImportRules.Failure.other();
        }
        // Before the start, a copy that brought no clips (a "Game only" import, or a picker folder
        // without VIDEO) is remembered so the clips question is not asked at every start. Stored
        // from the application context, so it works also when the activity is gone by now.
        if (!adding && why[0] == null && !AssetImporter.hasVideos(appContext.getFilesDir())) {
            // The same file getPreferences(MODE_PRIVATE) uses: Activity.getPreferences is
            // getSharedPreferences(getLocalClassName(), MODE_PRIVATE) = the class's full name.
            appContext.getSharedPreferences(RoadRashActivity.class.getName(), MODE_PRIVATE)
                .edit().putBoolean(PREF_NO_VIDEOS, true).apply();
        }
        sImport.end(why[0], !AssetImporter.hasVideos(appContext.getFilesDir()));
        sMain.post(() -> {
            final RoadRashActivity a = sCurrent;
            if (a != null) {
                a.decide();
            }
        });
    }

    /** The next progress line if it is due (at most four a second): to the state and the dialog on screen. */
    private void postProgress(ImportRules.ProgressRun progress) {
        final String line = progress.next(System.currentTimeMillis());
        sImport.progress(progress.done(), progress.total(), line);
        if (line == null) {
            return;
        }
        sMain.post(() -> {
            final RoadRashActivity a = sCurrent;
            if (a != null && sImport.phase() == ImportState.Phase.RUNNING) {
                a.decide(); // updates the text of the progress dialog only
            }
        });
    }

    /** One start per process: the native side waits for this and begins the game. */
    private static void startGame() {
        if (sGameStarted) {
            return;
        }
        sGameStarted = true;
        sImport.setStarted();
        nativeSetDataReady();
    }

    /**
     * Android may destroy the activity but keep the process, and would start the next one in it. The game
     * cannot start twice in one process (its memory is as the last run left it): the screen would stay black.
     */
    @Override
    protected void onDestroy() {
        if (sCurrent == this) {
            sCurrent = null; // an import that ends now is shown by the next activity's decide
        }
        closeDialog(); // a dialog still showing would leak a window over the next activity; also clears KEEP_SCREEN_ON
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
        // The rule: nothing over an open picker, except START_GAME when a restored clips picker
        // came back to a process where the game never started (then the picker's result adds clips).
        decide();
        if (mNativeReady) {
            nativeSetPaused(false);
        }
    }

    private static native void nativeSetPaths(String filesDir);
    private static native void nativeSetPaused(boolean paused);
    private static native void nativeSetDataReady();
    private static native void nativeSavePicked(String name);
}
