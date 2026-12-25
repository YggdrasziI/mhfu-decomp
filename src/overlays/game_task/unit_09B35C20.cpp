/* unit_09B35C20: 0x09B35C20-0x09B35CB4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35C20_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
void func_09B35C20_game_task(Unk09AC46B0 *p, s32 a1);
}

void func_09B35C20_game_task(Unk09AC46B0 *p, s32 a1) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        if (a1 == 0) {
            func_09AC5228_game_task(p, 0xC, 0, 0);
        } else {
            func_09AC5228_game_task(p, 0xF, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
