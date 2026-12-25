/* unit_09AFFCE8: 0x09AFFCE8-0x09AFFEB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFFCE8_game_task.
 */
#include "unk_objects.h"

/* func_09AFFCE8_game_task: calls func_09AD8778_game_task(obj, 2), sets the
 * byte at +0x4B6 to 2, then steps the byte state at +0x1D5: state 0 advances
 * and runs a set-up sequence; state 1 moves the position along the facing
 * angle until the animation at +0x80 ends, then advances; state 2 counts down
 * the word at +0x414 and calls its virtual method at vtable +0x88 with
 * (0, 9, 4). C++ for the virtual call. */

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
void func_09AD8778_game_task(Unk09AC46B0 *o, u8 a);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACC3A0_game_task(Unk09AC46B0 *o);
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

void func_09AFFCE8_game_task(Unk09AC46B0 *obj) {
    Unk09AC46B0 *b = (Unk09AC46B0 *)obj;
    Vec v;

    func_09AD8778_game_task(obj, 2);
    b->unk4B6 = 2;
    switch (b->unk1D5) {
    case 0:
        b->unk1D5 = b->unk1D5 + 1;
        func_09AC5228_game_task(obj, 0x3F, 0, 0);
        func_09ACC3A0_game_task(obj);
        break;
    case 1:
        if (!func_08864408(30.0f, &b->unk80, 0) && b->unk80.unk10[0].unk2E == 0) {
            v.x = 21.428572f * b->unk220;
            v.y = 0.0f;
            v.z = 0.0f;
            rot_yp(&v, 6.2831855f * (360.0f * (f32)b->unk1F4 / 65536.0f / 360.0f));
            b->unk200 = b->unk200 + v.x;
            b->unk208 = b->unk208 + v.z;
        }
        if ((bool)(b->unk80.unk10[0].unk2C & 1) == 0) {
            b->unk1D5 = b->unk1D5 + 1;
            func_09AC5228_game_task(obj, 0x44, 0, 0);
        }
        break;
    case 2:
        if (--b->unk414 <= 0) {
            b->unk1D5 = b->unk1D5 + 1;
            obj->vfunc_88(0, 9, 4);
        }
        break;
    }
}
}
