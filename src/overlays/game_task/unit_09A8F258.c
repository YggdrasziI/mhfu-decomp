/* unit_09A8F258: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8F258_game_task.
 */

#include "unk_objects.h"

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_08865CEC(Unk09A652A0 *, s16);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09C6EF18(Unk09A652A0 *, s32, s32);

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09A8F258_game_task(Unk09A652A0 *o, s32 a1) {
    Vec v;
    Vec out;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk1D6 = 0;
        func_088D5C74(o, 0xDA, 4, 0);
        func_08865CEC(o, 0);
        func_09A6F4C0_game_task(o, 0, 0, 1);
        break;
    case 1:
        if ((u8)func_08864408(28.0f, &o->unk80, 0) != 0 && a1 == 1) {
            o->unk1D5 = 3;
            func_088D5C74(o, 0xE2, 6, 0x14);
        } else if ((u8)func_08864408(40.0f, &o->unk80, 0) == 0) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = -18.0f * cos_vfpu(6.2831855f * (90.0f * (o->unk80.unk10[0].unk0 / 42.0f) / 360.0f));
            vec_xform((Mtx *)o->unk10, &v, &out);
            o->unk200 += out.x;
            o->unk208 += out.z;
            if (o->unk3F4 % 7 == 0) {
                func_09C6EF18(o, 5, 9);
                func_09C6EF18(o, 8, 9);
            }
        } else {
            o->unk1D5++;
        }
        break;
    case 2:
        if ((u8)func_08864408(44.0f, &o->unk80, 0) != 0) {
            o->unk1D6++;
            if (a1 == 1 || (a1 == 0 && o->unk1D6 >= 2)) {
                o->unk1D5++;
                func_088D5C74(o, 0xE2, 2, 0);
            }
        }
        break;
    case 3:
    default:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 0xC, 0);
        }
        break;
    }
}
