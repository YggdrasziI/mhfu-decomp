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
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern "C" {
void func_09B0F188_game_task(Unk09AC46B0 *p);
}

void Unk089BC854::func_09B0F2B8_game_task() {
    func_09B0F188_game_task(this);
    if (this->unk1E8 == 0x50) {
        if (this->unk492 == 0) {
            this->vfunc_88(0, 1, 0);
            return;
        }
        this->unk4B5 = 0;
        this->unk523 = 1;
        this->unk280 = 2;
        this->vfunc_88(2, 0xE, 0);
    } else {
        this->vfunc_88(0, 1, 0);
    }
}
