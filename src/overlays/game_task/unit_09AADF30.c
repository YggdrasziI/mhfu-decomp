/* unit_09AADF30: 0x09AADF30-0x09AADF64, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AADF30_game_task.
 * Constructor: runs the base constructor func_09C56E00 (game_sub.ovl) on the
 * object, then stores the table D_089BB3DC in its first word.
 */

/* func_09AADF30_game_task (game_task.ovl, ULES01213) */
extern char *func_09C56E00(char *self);
extern char D_089BB3DC;

char *func_09AADF30_game_task(char *self) {
    func_09C56E00(self);
    *(char **)self = &D_089BB3DC;
    return self;
}
