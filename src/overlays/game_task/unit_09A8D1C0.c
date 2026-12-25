/* unit_09A8D1C0: 0x09A8D1C0-0x09A8D730, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8D1C0_game_task.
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
extern s32 func_08866284(Unk09A652A0 *);
extern s32 func_08865F8C(Unk09A652A0 *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_08865A64(Unk09A652A0 *, s32);
extern u8 func_08864408(float, char *, s32);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);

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

void func_09A8D1C0_game_task(Unk09A652A0 *o, s32 a1) {
    Vec v;
    Vec out;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        if (a1 == 0) {
            if (o->unk1E8 == 0) {
                func_088D5C74(o, 0x586, 2, 0);
            } else {
                func_088D5C74(o, 0x587, 0, 0x30);
            }
        } else {
            if (o->unk1E8 == 1) {
                func_088D5C74(o, 0x58B, 0, 0);
            } else {
                func_088D5C74(o, 0x587, 0, 0);
            }
        }
        func_08865CEC(o, 0);
        func_08865F8C(o, 0x67, 0, func_08866284(o), 0, (Vec *)&o->unk200, 1, 0, 0);
        func_09A6F4C0_game_task(o, 0, 0, 1);
        func_08865A64(o, 2);
        func_08865A64(o, 0x8000);
        o->unk614 |= 8;
        return;
    case 1:
        break;
    }

    if (a1 == 0) {
        v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 0.0f;
        if (o->unk1E8 == 0) {
            if ((u8)func_08864408(30.0f, (char *)o->unk80, 0) == 0) {
                v.z = -20.0f * cos_vfpu(6.2831855f * (90.0f * (*(f32 *)&o->unk80[16] / 32.0f) / 360.0f));
            }
        } else {
            v.z = -20.0f * cos_vfpu(6.2831855f * (90.0f * ((*(f32 *)&o->unk80[16] - 48.0f) / 40.0f) / 360.0f));
        }
        vec_xform((Mtx *)o->unk10, &v, &out);
        o->unk200 += out.x;
        o->unk208 += out.z;
    } else {
        v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 0.0f;
        switch (o->unk1E8) {
        case 3:
        case 9:
        case 1:
            if ((u8)func_08864408(90.0f, (char *)o->unk80, 0) == 0) {
                v.z = -16.0f * cos_vfpu(6.2831855f * (90.0f * (*(f32 *)&o->unk80[16] / 104.0f) / 360.0f));
            }
            break;
        case 0:
            if ((u8)func_08864408(104.0f, (char *)o->unk80, 0) == 0) {
                v.z = -22.0f * cos_vfpu(6.2831855f * (90.0f * (*(f32 *)&o->unk80[16] / 104.0f) / 360.0f));
            }
            break;
        case 4:
            if ((u8)func_08864408(94.0f, (char *)o->unk80, 0) == 0) {
                v.z = -18.0f * cos_vfpu(6.2831855f * (90.0f * (*(f32 *)&o->unk80[16] / 94.0f) / 360.0f));
            }
            break;
        }
        vec_xform((Mtx *)o->unk10, &v, &out);
        o->unk200 += out.x;
        o->unk208 += out.z;
    }

    if (!(o->unkBC & 1)) {
        switch (o->unk1E8) {
        case 3:
        case 9:
            func_09A67778_game_task(o, 2, 0xC, 0);
            break;
        case 4:
            func_09A677F8_game_task(o, 0, 6, 0);
            break;
        case 0:
        case 1:
        default:
            func_09A677F8_game_task(o, 0, 0xA, 0);
            break;
        }
    }
}
