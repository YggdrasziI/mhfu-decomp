/* unit_09B8E808: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8E808_game_task.
 */
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();
typedef struct Mtx {
    Vec r[4];
} Mtx;

typedef struct Def {
    s16 h0;
    s16 h2;
    char pad4[0x10];
    f32 f14;
    f32 f18;
    s16 h1C;
    u8 b1E;
    u8 b1F;
} Def;

typedef struct Row {
    char pad0[0x10];
    f32 f10;
    f32 f14;
} Row;

extern "C" {

extern Def D_09C0BD40_game_task[];
extern Row D_09C06040_game_task[];
extern char D_09C05EB8_game_task[];
extern s32 D_09C05D18_game_task[];
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09D1A060 *D_09D1A060;
extern F2 D_09C061A0_game_task;
extern f32 D_09C061A8_game_task;
extern F2 D_09C061B0_game_task;
extern f32 D_09C061B8_game_task;
extern F2 D_09C061C0_game_task;
extern f32 D_09C061C8_game_task;
extern F2 D_09C061D0_game_task;
extern f32 D_09C061D8_game_task;
extern s32 __ptmf_test(f32 *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern void func_09B67B98_game_task(Unk09C18FD0_502C *);
extern void func_09B67BB8_game_task(Unk09C18FD0_502C *);
extern void func_09B8E1C0_game_task(char *);
extern void func_09B8E628_game_task(char *);
extern s32 func_09B8EE50_game_task(char *);
extern u16 func_09B8F038_game_task(char *, u16, u16, u16, u16);
extern f32 func_09B8F060_game_task(char *, u16, u16);
extern f32 func_09B8F0A8_game_task(char *, u16, u16);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *src, Mtx *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

static inline void vec_add3(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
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

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

/* One inline per constant {0, -1, function}. */
#define SET_STATE(name, d0, d8)                     \
    static inline void name(char *o) {              \
        F3 pmf;                                     \
                                                    \
        pmf.a = d0.a;                               \
        pmf.b = d0.b;                               \
        pmf.c = d8;                                 \
        if (__ptmf_test((f32 *)&pmf) != 0) {        \
            *(PMF *)(o + 0x78) = *(PMF *)&pmf;      \
        }                                           \
    }

SET_STATE(set_1A0, D_09C061A0_game_task, D_09C061A8_game_task)
SET_STATE(set_1B0, D_09C061B0_game_task, D_09C061B8_game_task)
SET_STATE(set_1C0, D_09C061C0_game_task, D_09C061C8_game_task)
SET_STATE(set_1D0, D_09C061D0_game_task, D_09C061D8_game_task)

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09B8E808_game_task(char *o) {
    char *e = o + 0xE0;
    Def *def = &D_09C0BD40_game_task[*(u8 *)(o + 0xD)];
    Row *row = &D_09C06040_game_task[*(u8 *)(o + 0xED)];
    Mtx m;
    Mtx *src;
    Vec tr;
    Vec v;
    Vec acc;
    f32 speed;
    f32 f;

    vec_copy((Vec *)(o + 0x40), (Vec *)(o + 0x50));
    *(u8 *)(o + 0x1D) = 0x63;
    if (*(u8 *)(o + 0x8A) > 0) {
        switch (def->b1E) {
        case 1:
            if (*(s16 *)(o + 0xC2) >= def->b1F) {
                set_1A0(o);
                return;
            }
            if (*(char **)(o + 0x68) == 0 || *(u8 *)(*(char **)(o + 0x68) + 0x1D4) == 3) {
                set_1B0(o);
                return;
            }
            if (*(u8 *)(o + 0x6C) == 1) {
                if (get_entry(D_09C121B0_game_task, *(u8 *)(o + 0x6D)) == 0) {
                    set_1C0(o);
                    return;
                }
            }
            src = func_08865F68((UnkObj_A *)*(char **)(o + 0x68), *(s16 *)(o + 0xC4));
            mtx_copy(src, &m);
            tr.x = m.r[3].x;
            tr.y = m.r[3].y;
            tr.z = m.r[3].z;
            vec_xform((Vec *)(o + 0xA0), &m, &v);
            *(f32 *)(o + 0x40) = v.x + tr.x;
            *(f32 *)(o + 0x44) = v.y + tr.y;
            *(f32 *)(o + 0x48) = v.z + tr.z;
            return;
        case 2:
            if (*(s16 *)(o + 0xC4) != 0) {
                if (--*(s16 *)(o + 0xC4) == 0 && *(u8 *)(e + 1) != 0xFF) {
                    func_09B674C0_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)*(char **)(o + 0x10), *(u8 *)(o + 0xD) + 1, D_09C05EB8_game_task);
                    func_09B8E1C0_game_task(o);
                    *(s32 *)(o + 0x34) = D_09C05D18_game_task[0];
                    *(s32 *)(o + 0x38) = 0;
                    *(f32 *)(o + 0xA0) *= 0.7f;
                    *(f32 *)(o + 0xA4) *= 0.7f;
                    *(f32 *)(o + 0xA8) *= 0.7f;
                    func_09B8E628_game_task(o);
                }
            }
            break;
        }
    }
    speed = sqrt_vfpu(*(f32 *)(o + 0xA0) * *(f32 *)(o + 0xA0) + *(f32 *)(o + 0xA8) * *(f32 *)(o + 0xA8));
    if (*(s16 *)(o + 0xC2) < 0x14 &&
        func_09B8F038_game_task(o, *(u16 *)(o + 0xD0), *(s16 *)(o + 0xC2), 0x3045, 1) < 0x2000) {
        f = def->f18 * row->f14;
        if (*(u16 *)(e + 0x12) & 2) {
            f *= 4.0f;
        } else if (*(u16 *)(e + 0x12) & 4) {
            f *= 0.2f;
        }
        acc.x = f * func_09B8F0A8_game_task(o, func_09B8F038_game_task(o, *(u16 *)(o + 0xD0), *(s16 *)(o + 0xC2), 0x3121, 4), 6);
    } else {
        acc.x = 0.0f;
    }
    acc.y = speed * (def->f14 + row->f10) *
            func_09B8F060_game_task(o, func_09B8F038_game_task(o, *(u16 *)(o + 0xD0), *(s16 *)(o + 0xC2), 0x147F, 2), 0xE);
    acc.z = 0.0f;
    vec_rot_x(&acc, ANG(*(s32 *)(o + 0x90)));
    vec_rot_y(&acc, ANG(*(s32 *)(o + 0x94)));
    vec_add3((Vec *)(o + 0xA0), &acc, (Vec *)(o + 0xA0));
    if (*(s16 *)(o + 0xC2) < def->h1C) {
        func_09B67B98_game_task((Unk09C18FD0_502C *)o);
    } else {
        func_09B67BB8_game_task((Unk09C18FD0_502C *)o);
    }
    f = func_09C3FB70(D_09D1A060, (Vec *)(o + 0x40), 0);
    if (*(f32 *)(o + 0x44) <= f) {
        *(u8 *)(o + 0x1D) = 0;
        set_1D0(o);
        return;
    }
    if (func_09B8EE50_game_task(o) != 0) {
        func_09B8E628_game_task(o);
        if (*(u8 *)(e + 1) == 0xFF) {
            *(u8 *)(e + 0xE) = 0;
        }
    }
}

}
