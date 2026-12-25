/* unit_09B3CE80: 0x09B3CE80-0x09B3CF38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3CE80_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AD7A08_game_task(Unk09AC46B0 *, void *, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
void func_09B3CE80_game_task(Unk09AC46B0 *p, u8 n);
}

void func_09B3CE80_game_task(Unk09AC46B0 *p, u8 n) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x4F, 0, 0);
        func_09ABAEF0_game_task(p);
        if (n > 0) {
            func_09AD7A08_game_task(p, (char *)&p->unk200, n - 1);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
