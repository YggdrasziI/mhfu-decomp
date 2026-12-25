/* unit_09AAFF88: 0x09AAFF88-0x09AAFFBC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAFF88_game_task.
 * Constructor: runs the base constructor func_09C56E00 (game_sub.ovl) on the
 * object, then stores the table D_089BB42C in its first word.
 */
#include "unk_nodes.h"

/* func_09AAFF88_game_task (game_task.ovl, ULES01213) */
extern char *func_09C56E00(Unk09D19760_19030_0 *self);
extern char D_089BB42C;

char *func_09AAFF88_game_task(char *self) {
    func_09C56E00((Unk09D19760_19030_0 *)self);
    *(char **)self = &D_089BB42C;
    return self;
}
