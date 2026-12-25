/* unit_09AACA18: 0x09AACA18-0x09AACA50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACA18_game_task.
 */
#include "unk_objects.h"

/* func_09AACA18_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;

extern void func_09AACC58_game_task(char *);
extern void func_09AACE80_game_task(char *, s16);
extern void func_09AAC7A0_game_task(char *);

void func_09AACA18_game_task(Unk09A652A0 *obj) {
    func_09AACC58_game_task((char *)obj);
    func_09AACE80_game_task((char *)obj, 20);
    func_09AAC7A0_game_task((char *)obj);
}
