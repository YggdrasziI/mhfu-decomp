/* unit_09D2D818: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D818_em75.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Off {
    f32 x, z;
} Off;

#define ANG(a) (6.2831855f * (360.0f * (f32)(a) / 65536.0f / 360.0f))

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern s16 D_09D588C8_em75[];
extern Off D_09D588E0_em75[];
extern Off D_09D588E4_em75[]; /* D_09D588E0_em75 + 4: the z column */
extern s8 *D_09D589E0_em75[];
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B664A0(f32, Unk09C18FD0 *, Unk09AC46B0 *, Vec *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09D1C910_em75(f32, UnkObj_A *, f32 *, f32 *);
extern void func_09D26158_em75(Unk089BB69C *, s16, s32);
void func_09D2D818_em75(Unk089BB69C *o, s32 arg1);
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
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

static inline void vec_add(Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

void func_09D2D818_em75(Unk089BB69C *o, s32 arg1) {
    Vec pos;
    Vec v;
    s8 *e;
    s8 n;
    s8 i;
    u32 seed;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x2E, 0, 0);
        break;
    case 1:
        if ((u8)func_08864408(&o->unk80, 0, 200.0f) == 1) {
            o->unk1D5 += 1;
            o->unk414 = 0;
            o->unk1D6 = 0;
        }
        break;
    case 2:
        if ((u8)func_08864348(&o->unk80, 0, 222.0f) == 1) {
            func_09D1C910_em75(1.8f, o, 0, 0);
        }
        if ((o->unk414)++ == D_09D588C8_em75[o->unk1D6]) {
            e = D_09D589E0_em75[(s8)arg1] + o->unk1D6;
            func_08865F24(o, &pos, 2);
            n = o->unk1D6 & 7;
            vec_set(&v, D_09D588E0_em75[e[0]].x, 0.0f, D_09D588E4_em75[e[0]].x, 0.0f);
            vec_rot_y(&v, ANG(o->unk1F4));
            vec_add(&pos, &v);
            seed = o->unk322;
            for (i = 0; i < n; i++) {
                if (seed == 0) {
                    seed = 1;
                }
                seed = seed * 176 % 65363;
            }
            vec_set(&v, 0.0f, 0.0f, (f32)(seed & 0xFF), 0.0f);
            vec_rot_y(&v, ANG(seed));
            vec_add(&pos, &v);
            if (o->unk1E8 == 0x4C) {
                func_09B664A0(3.0f, D_09C18FD0, o, &pos, 1);
            }
            if (e[1] == -1) {
                o->unk1D5 += 1;
            } else {
                o->unk1D6 += 1;
            }
        }
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}
