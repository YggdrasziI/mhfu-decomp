/* unit_09CBDA88: 0x09CBDA88-0x09CBDDB8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBDA88_game_sub.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09CBDA88_game_sub (game_sub.ovl, ULES01213), 0x09CBDA88-0x09CBDDB8.
 *
 * VFPU code in asm blocks. Steps the halfword counter at 0x38 modulo 1024,
 * then moves the float at 0x50 by 0.015 per call: down to 0.125 when
 * func_09C366C0_game_sub reports the object within 4000 units, otherwise
 * towards a limit derived from the angle between the vector from row 3 of
 * the matrix at D_089CBBE4 + 0xC80 to a position and that matrix's row 2.
 * Finally stores row 3 - 40 * row 2 at 0x40.
 *
 * Matching notes: the row-2 dot product computes its own row pointer after
 * the result address (argument pointers are set up before the helper body);
 * the angle is a u16 extended with (s16) at the join; the float -> unsigned
 * conversion goes through a u16 local (doubled 0x4F000000 compare).
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern Unk089CBBE4 *D_089CBBE4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09C366C0_game_sub(f32 *a, f32 *b, f32 r, f32 hi, f32 lo);
extern f32 func_08897BF4(f32);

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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_len(Vec *a) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dot_row2(Vec *a) {
    f32 r;
    f32 *pr;
    Vec *pa;
    Vec *pb;
    pr = &r;
    pa = a;
    pb = (Vec *)D_089CBBE4->unkC80 + 2;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

static inline f32 vfabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_scale(Vec *dst, Vec *a, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09CBDA88_game_sub(char *o) {
    Vec v;
    Vec d;
    f32 len;
    u16 ang;
    f32 lim;
    u16 u;
    Unk088CE05C *e;

    *(u16 *)(o + 0x38) = (*(u16 *)(o + 0x38) + 1) % 1024;
    e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (func_09C366C0_game_sub((f32 *)&e->unk200, (f32 *)(*(char **)(o + 0x34) + 0x10), 4000.0f, -1.0f, -1.0f)) {
        *(f32 *)(o + 0x50) -= 0.015f;
        if (*(f32 *)(o + 0x50) < 0.125f) {
            *(f32 *)(o + 0x50) = 0.125f;
        }
    } else {
        char *p = (char *)D_09A4F060->unk0;
        vec_set(&v, *(f32 *)(p + 0x3A4), *(f32 *)(p + 0x3A8), *(f32 *)(p + 0x3AC), 0.0f);
        { Vec *base = (Vec *)D_089CBBE4->unkC80; vec_sub(&d, &v, base + 3); }
        len = vec_len(&d);
        if (len < 0.001f) {
            ang = 0;
        } else {
            ang = (u16)(s32)(0.5f + 65536.0f * func_08897BF4(-dot_row2(&d) / len) / 6.2831855f);
        }
        u = vfabs((f32)(s16)ang);
        lim = 0.75f - 0.5f * ((f32)u / 32768.0f);
        if (lim < *(f32 *)(o + 0x50)) {
            *(f32 *)(o + 0x50) -= 0.015f;
            if (lim > *(f32 *)(o + 0x50)) {
                *(f32 *)(o + 0x50) = lim;
            }
        } else {
            *(f32 *)(o + 0x50) += 0.015f;
            if (lim < *(f32 *)(o + 0x50)) {
                *(f32 *)(o + 0x50) = lim;
            }
        }
    }
    { f32 s = -40.0f; Vec *base = (Vec *)D_089CBBE4->unkC80; vec_scale((Vec *)(o + 0x40), base + 2, s); }
    { Vec *base = (Vec *)D_089CBBE4->unkC80; vec_add((Vec *)(o + 0x40), (Vec *)(o + 0x40), base + 3); }
}
