/* unit_09B1F510: 0x09B1F510-0x09B1F5B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1F510_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B27728_game_task(Unk09AC46B0 *);
void func_09B1F510_game_task(Unk09AC46B0 *p);
}

void func_09B1F510_game_task(Unk09AC46B0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (p->unk322 & 1) {
            func_09AC5228_game_task(p, 0x35, 0, 0);
        } else {
            func_09AC5228_game_task(p, 0x36, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09B27728_game_task(p);
        }
        break;
    }
}
