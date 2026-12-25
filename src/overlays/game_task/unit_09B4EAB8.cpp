/* unit_09B4EAB8: 0x09B4EAB8-0x09B4EC08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4EAB8_game_task.
 * Speed setting (`#pragma optimize_for_size off`): needed for the float
 * constants built by lui/ori.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z;
} Vec;

extern "C" {
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_08865E40(UnkObj_A *);
extern void func_09B4E4C8_game_task(Unk09AC46B0 *, u8);
extern void func_09B4E768_game_task(Unk09AC46B0 *);
extern s16 func_09B4E2F0_game_task(Unk09AC46B0 *);
void func_09B4EAB8_game_task(Unk089BCD40 *p);
}

#pragma optimize_for_size off

void func_09B4EAB8_game_task(Unk089BCD40 *p) {
    Unk089BCD40_790 *s = &p->unk790;

    p->unk790.unk3A = 1;
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 2;
        p->unk1D5 += 1;
        s->unk14 = 0.6f;
        p->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76C = -800.0f;
        p->unk258 = -0.421f;
        break;
    case 1:
        func_09B4E4C8_game_task(p, 0);
        if (p->unk248 < -6.4f) {
            p->unk248 = -6.4f;
        }
        p->unk76C -= p->unk248;
        if (p->unk76C >= 0.0f) {
            p->unk258 = 0.0625f * -p->unk248;
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if (p->unk248 - p->unk258 >= 0.0f) {
            s->unk14 = 1.0f;
            func_08865E40((UnkObj_A *)p);
            func_09B4E768_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(p);
}
