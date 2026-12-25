/* unit_09B0F2B8: 0x09B0F2B8-0x09B0F368, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F2B8_game_task.
 */

/* func_09B0F2B8_game_task (game_task.ovl, ULES01213): calls
 * func_09B0F188_game_task, then, for kind 0x50 at 0x1E8 with a non-zero
 * byte at 0x492, clears 0x4B5, sets 0x523 to 1 and 0x280 to 2 and calls
 * virtual slot 0x88 with (2, 0xE, 0); otherwise calls slot 0x88 with
 * (0, 1, 0). VObj is a placeholder class.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern "C" {
void func_09B0F188_game_task(Unk09AC46B0 *p);
}

extern "C" void func_09B0F2B8_game_task(Unk09AC46B0 *p) {
    func_09B0F188_game_task(p);
    if (p->unk1E8 == 0x50) {
        if (p->unk492 == 0) {
            p->vfunc_88(0, 1, 0);
            return;
        }
        p->unk4B5 = 0;
        p->unk523 = 1;
        p->unk280 = 2;
        p->vfunc_88(2, 0xE, 0);
    } else {
        p->vfunc_88(0, 1, 0);
    }
}
