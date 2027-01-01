package com.roadrash.port;

/**
 * The import of one process. The activity only shows it: it lives outside the activity because
 * Android may end the activity (or the whole process) at any time. Plain Java; every method is
 * synchronized, because the import thread and the UI thread both use it.
 *
 * The activity asks, at every onCreate, onResume, picker result and end of import, what it should
 * show now: decide(clipsMissing) is a pure function of this state (no step is handed out once).
 *   picker open                                        -> NONE
 *   import running                                     -> PROGRESS
 *   game started (this process): a result of adding    -> ADDED / ADD_FAILED, else NONE
 *   game files missing                                 -> IMPORT (with the last failure, if any)
 *   clips missing and not declined                     -> VIDEOS (with the last failure, if any)
 *   otherwise                                          -> START_GAME
 * "adding clips" means only that the game has started in this process; before the start every
 * import is a normal one (game, and clips when the player chose them).
 */
final class ImportState {
    /** IDLE: no import running. RUNNING: copying (before the start or clips over the started game). DONE: the last run ended. */
    enum Phase { IDLE, RUNNING, DONE }

    /** What the activity shows. */
    enum Show {
        /** Nothing: the game is at the front. */
        NONE,
        /** The import dialog (the game files are missing), with the last failure if any. */
        IMPORT,
        /** "Add the video clips?", with the last failure if any. */
        VIDEOS,
        /** Start the game (once per process). */
        START_GAME,
        /** Progress of an import (before the start, or clips added over the started game). */
        PROGRESS,
        /** Adding clips is done: the game goes on; the message says so. */
        ADDED,
        /** Adding clips failed or was cancelled: the game goes on; the message says so. */
        ADD_FAILED
    }

    static final class Step {
        final Show show;
        /** Why a folder was refused, or null. */
        final ImportRules.Failure failure;
        /** ADD_FAILED: the picker was cancelled (nothing to explain). */
        final boolean cancelled;
        /** PROGRESS: bytes done and total (-1 unknown) as the activity last set them. */
        final long done;
        final long total;
        /** PROGRESS: the line ("34 of 181 MB") or null before the first. */
        final String text;

        Step(Show show, ImportRules.Failure failure, boolean cancelled, long done, long total, String text) {
            this.show = show;
            this.failure = failure;
            this.cancelled = cancelled;
            this.done = done;
            this.total = total;
            this.text = text;
        }
    }

    private Phase phase = Phase.IDLE;
    /** The last reason a folder was refused; cleared by an import that succeeds before the start. */
    private ImportRules.Failure failure;
    /** A folder picker is open (also restored from savedInstanceState). */
    private boolean pickerOpen;
    /**
     * The open picker was opened to add clips while the game was started. If the process died and
     * the picker returns in a new process where the game has NOT started yet, the import is a
     * normal one (the game and the clips), and START_GAME may happen under the picker.
     */
    private boolean pickerForClips;
    /** The game has started in this process (the activity's sGameStarted). */
    private boolean started;
    /** The user said no to the clips ("Game only", "Play without videos", or a copy without clips). */
    private boolean declined;
    /** The game's data are in the app: imported before, or found there at this start. */
    private boolean dataReady;
    /** The result of adding clips over the started game: null none, else the failure (null = added). */
    private Object addResult;
    private boolean hasAddResult;
    /** Bytes done and total (-1 unknown) and the last progress line. */
    private long done;
    private long total = -1L;
    private String text;

    synchronized Phase phase() {
        return phase;
    }

    synchronized boolean declined() {
        return declined;
    }

    synchronized boolean started() {
        return started;
    }

    synchronized ImportRules.Failure failure() {
        return failure;
    }

    synchronized void setDeclined(boolean value) {
        declined = value;
    }

    synchronized void setPickerOpen(boolean open) {
        pickerOpen = open;
        if (!open) {
            pickerForClips = false;
        }
    }

    /** The picker is opened to add clips over the started game (sGameStarted); persists across recreation. */
    synchronized void setPickerOpenForClips() {
        pickerOpen = true;
        pickerForClips = true;
    }

    /** Restores the saved picker flags in a new activity (or a new process). */
    synchronized void restorePicker(boolean open, boolean forClips) {
        pickerOpen = open;
        pickerForClips = open && forClips;
    }

    synchronized void setStarted() {
        started = true;
    }

    /** The picker returned a folder and the import begins (a normal one, or adding clips over the game). */
    synchronized void setRunning() {
        phase = Phase.RUNNING;
        done = 0L;
        total = -1L;
        text = null;
        hasAddResult = false;
        addResult = null;
    }

    /**
     * The import thread: bytes done and total, and the line for the dialog (null when not due).
     */
    synchronized void progress(long doneBytes, long totalBytes, String line) {
        if (phase != Phase.RUNNING) {
            return;
        }
        done = doneBytes;
        total = totalBytes;
        if (line != null) {
            text = line;
        }
    }

    /**
     * The import ended: why is null when it succeeded. Before the start: a failure is the last
     * reason the dialog shows; success clears it and, when the clips are still missing (the
     * caller asks decide(clipsMissing)), the game starts without asking (declined, as a copy
     * without clips). After the start: the result of adding clips waits for decide and is
     * marked seen once shown (clearAddResult).
     */
    synchronized void end(ImportRules.Failure why, boolean clipsMissing) {
        if (phase != Phase.RUNNING) {
            return;
        }
        text = null;
        if (started) {
            phase = Phase.DONE;
            hasAddResult = true;
            addResult = why;
            return;
        }
        // Before the start: the run is over; what is shown is decided by the files and the failure.
        phase = Phase.IDLE;
        if (why != null) {
            failure = why;
            return;
        }
        failure = null;
        dataReady = true;
        if (clipsMissing) {
            declined = true; // this copy has no clips: do not ask at every start
        }
    }

    /** The player chose "Play without videos" at the question (stored in the preference by the activity). */
    synchronized void playWithoutVideos() {
        declined = true;
    }

    /**
     * Whether the import that the picker returned should copy the clips: the preference no_videos
     * as the state has it (false = with clips). "Game only" and "Play without videos" set it,
     * "Game + video clips", "Choose folder" and "Add video clips" clear it. It does NOT depend on
     * whether the game has started: before the start "Game + video clips" copies the clips too.
     */
    synchronized boolean withVideos() {
        return !declined;
    }

    /** The message of ADDED / ADD_FAILED has been shown: the game is at the front again. */
    synchronized void clearAddResult() {
        hasAddResult = false;
        addResult = null;
    }

    /**
     * The rule: what the activity shows now. clipsMissing: the app's files have no VIDEO/*.AVI.
     * Called at every onCreate, onResume, picker result and end of import.
     */
    synchronized Step decide(boolean clipsMissing) {
        // The picker covers the app, so no dialog is shown over it. Exception: a picker opened to
        // add clips, whose process died before the game started and came back in a new process.
        // There it is a normal first-start picker, and the game may start under it.
        if (pickerOpen && (started || !pickerForClips)) {
            return new Step(Show.NONE, null, false, 0L, -1L, null);
        }
        if (phase == Phase.RUNNING) {
            return new Step(Show.PROGRESS, null, false, done, total, text);
        }
        if (started) {
            // The game runs in this process: only the result of adding clips is shown over it.
            if (hasAddResult) {
                if (addResult == null) {
                    return new Step(Show.ADDED, null, false, 0L, -1L, null);
                }
                return new Step(Show.ADD_FAILED, (ImportRules.Failure)addResult, false, 0L, -1L, null);
            }
            return new Step(Show.NONE, null, false, 0L, -1L, null);
        }
        // The first start, before the game has started in this process.
        if (!dataReady) {
            return new Step(Show.IMPORT, failure, false, 0L, -1L, null);
        }
        // A restored clips picker over a new process: the question is not asked under the picker,
        // the game starts (once per process) and the picker's result then adds the clips to it.
        if (clipsMissing && !declined && !pickerOpen) {
            return new Step(Show.VIDEOS, failure, false, 0L, -1L, null);
        }
        return new Step(Show.START_GAME, null, false, 0L, -1L, null);
    }

    /** This start found the game's data in place (the activity checked the files). */
    synchronized void setDataReady() {
        dataReady = true;
    }

    /** The picker was cancelled over the started game (while adding clips): that is ADD_FAILED. */
    synchronized void addCancelled() {
        hasAddResult = true;
        addResult = ImportRules.Failure.cancelled();
    }

    static boolean real(Step s) {
        return s != null && s.show != Show.NONE;
    }
}

