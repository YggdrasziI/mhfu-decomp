/* unit_09B4F018: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4F018_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec Vec;

extern "C" {
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B4E4C8_game_task(Unk09AC46B0 *o, u8 k);
extern void func_08865E40(UnkObj_A *);
extern void func_09B4E768_game_task(Unk09AC46B0 *);
extern s16 func_09B4E2F0_game_task(Unk09AC46B0 *o);
void func_09B4F018_game_task(Unk089BCD40 *p, s32 dir);
}

void func_09B4F018_game_task(Unk089BCD40 *p, s32 dir) {
    Unk089BCD40_790 *q;

    p->unk790.unk3A = 1;
    q = &p->unk790;
    p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
    p->unk1F4 += dir == 0 ? -0x3800 : 0x3800;
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 2;
        p->unk1D5 += 1;
        q->unk14 = 0.6f;
        p->unk414 = 90;
        p->unk258 = 0.3330000043f;
        break;
    case 1:
        func_09B4E4C8_game_task(p, 0);
        if (p->unk248 < -6.4f) {
            p->unk248 = -6.4f;
        }
        if (--p->unk414 <= 0) {
            p->unk258 = 0.0625f * -p->unk248;
            *(s32 *)&p->unk254 = 0;
            p->unk1D5 += 1;
        }
        break;
    case 2:
        p->unk244 *= 0.7f;
        if (p->unk248 - p->unk258 <= 0.0f) {
            q->unk14 = 1.0f;
            func_08865E40((UnkObj_A *)p);
            func_09B4E768_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(p);
}
