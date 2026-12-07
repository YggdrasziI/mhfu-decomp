/* unit_09AAD318: 0x09AAD318-0x09AAD34C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD318_game_task.
 * Constructor: runs the base constructor func_09C56E00 (game_sub.ovl) on the
 * object, then stores the table D_089BB3B4 in its first word.
 */

/* func_09AAD318_game_task (game_task.ovl, ULES01213) */
extern char *func_09C56E00(char *self);
extern char D_089BB3B4;

char *func_09AAD318_game_task(char *self) {
    func_09C56E00(self);
    *(char **)self = &D_089BB3B4;
    return self;
}
