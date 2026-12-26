/* unit_09B1C478: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C478_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B16BD0_game_task(Unk09AC46B0 *, u8);
extern s32 func_09B16E90_game_task(Unk09AC46B0 *);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B1C478_game_task(Unk09AC46B0 *p);
}

void func_09B1C478_game_task(Unk09AC46B0 *p) {
    s32 done = 0;

    p->unk4B4 = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk4B5 = 0;
        func_09AC5228_game_task(p, 3, 0, 0);
        func_09B16BD0_game_task(p, 2);
        break;
    case 1:
        if (func_08864408(10.0f, &p->unk80, 0)) {
            p->unk280 = 2;
            done = (u8)func_09B16E90_game_task(p);
        }
        if (done != 0 && p->unk200.y <= p->unk2CC) {
            p->unk1D5 += 1;
            p->unk280 = 0;
            func_09AC5228_game_task(p, 5, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk4B4 = 0;
            p->unk35E = 5;
            func_09B16F60_game_task(p, 0, 0);
        }
        break;
    }
}
