/* unit_09B352F8: 0x09B352F8-0x09B353B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B352F8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AD7A08_game_task(Unk09AC46B0 *, void *, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
void func_09B352F8_game_task(Unk09AC46B0 *p);
}

void func_09B352F8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x56, 0, 0);
        break;
    case 1:
        if (func_08864348(184.0f, &p->unk80, 0)) {
            func_09AD7A08_game_task(p, (char *)&p->unk200, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
