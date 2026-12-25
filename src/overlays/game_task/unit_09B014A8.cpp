/* unit_09B014A8: 0x09B014A8-0x09B01550, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B014A8_game_task.
 */
#include "unk_objects.h"

/* func_09B014A8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

extern "C" {
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09B014A8_game_task(Unk09AC46B0 *p);
}

void func_09B014A8_game_task(Unk09AC46B0 *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC5228_game_task(p, 0x25, 0, 0);
        break;
    case 1:
        if (!func_08864408(&p->unk80, 0, 128.0f)) {
            if (p->unk80.unk10[0].unk2E == 0) {
                p->unk1F4 += 0x1C7;
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B049F0_game_task(p);
        }
        break;
    }
}
