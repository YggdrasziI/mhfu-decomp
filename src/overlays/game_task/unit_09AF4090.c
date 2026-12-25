/* unit_09AF4090: 0x09AF4090-0x09AF40F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4090_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09AF4090_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09AF4090_game_task(Unk09AC46B0 *arg0) {
    Unk088CE05C *p = func_088DCEBC(D_09A4F0C4, arg0->unk542);

    if (arg0->unk414 > 15) {
        if (p == 0) {
            arg0->unk414 = 15;
        } else if (arg0->unk29A != p->unk29A) {
            arg0->unk414 = 15;
        }
    }
}
