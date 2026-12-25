/* unit_09AACF70: 0x09AACF70-0x09AACFC4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACF70_game_task.
 */
#include "unk_objects.h"

/* func_09AACF70_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern u8 func_09A70210_game_task(Unk09A652A0 *);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09A6A638_game_task(Unk09A652A0 *, s16);
void func_09AACF70_game_task(Unk09A652A0 *p);
}

void func_09AACF70_game_task(Unk09A652A0 *p) {
    if (func_09A70210_game_task((Unk09A652A0 *)(char *)p) != 1) {
        if (func_088D6A54(p, 0x21)) {
            func_09A6A638_game_task((Unk09A652A0 *)(char *)p, 0x4B);
        }
    }
}
