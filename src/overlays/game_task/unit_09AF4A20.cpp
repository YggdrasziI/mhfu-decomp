/* unit_09AF4A20: 0x09AF4A20-0x09AF4A98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4A20_game_task.
 */
#include "unk_objects.h"

/* func_09AF4A20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
void func_09AF4A20_game_task(Unk09AC46B0 *arg0);
}

void func_09AF4A20_game_task(Unk09AC46B0 *arg0) {
    switch (arg0->unk1D5) {
    case 0:
        arg0->unk1D5 += 1;
        arg0->unk414 = (arg0->unk322 & 0x3F) + 0x3C;
        func_09AC5228_game_task(arg0, 0x26, 0, 0);
        break;
    case 1:
        if (--arg0->unk414 <= 0) {
            func_09AF4288_game_task(arg0);
        }
        break;
    }
}
