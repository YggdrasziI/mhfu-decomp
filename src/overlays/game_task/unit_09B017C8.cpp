/* unit_09B017C8: 0x09B017C8-0x09B01928, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B017C8_game_task.
 */
#include "unk_objects.h"

/* func_09B017C8_game_task: steps the byte state at +0x1D5: state 0 advances
 * and calls func_09AC5228_game_task(obj, 0x3E, 0, 0) then
 * func_09ABAEF0_game_task; state 1 moves the position backwards along the
 * facing angle until the animation at +0x80 ends, then calls
 * func_09B049F0_game_task once bit 0 of +0xBC is clear. C++ for `bool`. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09ABAEF0_game_task(UnkObj_A *);
void func_09B049F0_game_task(Unk09AC46B0 *);
u8 func_08864408(f32, UnkObj_A_80 *, s32);

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void func_09B017C8_game_task(Unk09AC46B0 *b) {
    Vec v;

    switch (b->unk1D5) {
    case 0:
        b->unk1D5 = b->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)b, 0x3E, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)b);
        break;
    case 1:
        if (func_08864408(22.0f, &b->unk80, 0) == 0 && b->unk80.unk10[0].unk2E == 0) {
            v.x = -10.909091f * b->unk220;
            v.y = 0.0f;
            v.z = 0.0f;
            rot_yp(&v, 6.2831855f * (360.0f * (f32)b->unk1F4 / 65536.0f / 360.0f));
            b->unk200 = b->unk200 + v.x;
            b->unk208 = b->unk208 + v.z;
        }
        if ((bool)(b->unk80.unk10[0].unk2C & 1) == 0) {
            func_09B049F0_game_task((Unk09AC46B0 *)(UnkObj_A *)b);
        }
        break;
    }
}
}
