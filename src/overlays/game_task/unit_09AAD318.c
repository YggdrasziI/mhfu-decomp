/* unit_09AAD318: 0x09AAD318-0x09AAD34C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD318_game_task.
 * Constructor: runs the base constructor func_09C56E00 (game_sub.ovl) on the
 * object, then stores the table D_089BB3B4 in its first word.
 */
#include "unk_nodes.h"

/* func_09AAD318_game_task (game_task.ovl, ULES01213) */
extern char *func_09C56E00(Unk09D19760_19030_0 *self);
extern char D_089BB3B4;

char *func_09AAD318_game_task(char *self) {
    func_09C56E00((Unk09D19760_19030_0 *)self);
    *(char **)self = &D_089BB3B4;
    return self;
}
