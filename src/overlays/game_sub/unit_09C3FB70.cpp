/* unit_09C3FB70: 0x09C3FB70-0x09C4003C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3FB70_game_sub.
 */

/* func_09C3FB70_game_sub (game_sub.ovl, ULES01213): collects the heights of
 * the planes returned by func_09C3B670_game_sub that contain the x/z
 * position (at most five, skipping planes whose material entry has bit 5 or
 * bit 6 set, stopping at one with bit 7 set), then returns the highest one
 * within a limit above the position (|ref->y - pos->y|, or 100 without a
 * reference), else the lowest one. C++ for the virtual call through
 * D_09A4F060. The selection is a static inline helper with early returns,
 * one counter per loop; the vabs.s block is written in place (a nested
 * inline helper is not inlined). Names are hypotheses read from the code.
 */
#include "unk_stage.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mat { u8 lo : 5; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; char pad[3]; } Mat;
typedef struct Info { char pad[0xC]; Mat *tbl; } Info;

struct Store {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual Info *vfunc_28();
};

typedef struct Plane {
    u8 id;
    char pad01[3];
    f32 f04, f08, f0C, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34;
} Plane;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern u8 func_09C3A360_game_sub(void *, Vec *);
extern Plane **func_09C3B670_game_sub(void *, Vec *);
extern f32 func_09C3A220_game_sub(Vec *, Vec *, Vec *);
extern s32 func_09C39A20_game_sub(f32, Vec *, Vec *, Vec *, Vec *);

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

static inline f32 pick(f32 *h, f32 *low, s8 n, Vec *pos, Vec *ref) {
    s8 found;
    s8 m;
    f32 lim;
    s32 j;
    s32 k;
    s32 l;

    if (n != 1) {
        found = 0;
        m = 0;
        if (ref == 0) {
            lim = 100.0f;
        } else {
            f32 d;
            f32 a;
            f32 *pr = &a;
            f32 *pd = &d;
            d = ref->y - pos->y;
            asm {
                lv.s S000, 0(pd)
                vabs.s S010, S000
                sv.s S010, 0(pr)
            }
            lim = a;
        }
        for (j = 0; j < n; j++) {
            if (h[j] <= pos->y + lim) {
                low[m] = h[j];
                found = 1;
                m++;
            }
        }
        if (found == 1) {
            if (m == 1) {
                return low[0];
            }
            for (k = 0; k < m; k++) {
                if (k == 0) {
                    h[0] = low[k];
                } else if (h[0] < low[k]) {
                    h[0] = low[k];
                }
            }
            return h[0];
        }
        for (l = 0; l < n; l++) {
            if (l == 0) {
                low[0] = h[l];
            } else if (low[0] > h[l]) {
                low[0] = h[l];
            }
        }
        return low[0];
    }
    return h[0];
}

f32 func_09C3FB70_game_sub(void *arg0, Vec *pos, Vec *ref) {
    f32 h[5];
    f32 low[5];
    Vec p;
    Vec c, b, a;
    Plane **pp;
    Plane *e;
    Mat *t;
    s8 n;
    s32 i;
    f32 r;

    h[0] = pos->y;
    n = 0;
    if (func_09C3A360_game_sub(arg0, pos) == 1) {
        t = ((Store *)D_09A4F060->unk0)->vfunc_28()->tbl;
        pp = func_09C3B670_game_sub(arg0, pos);
        for (i = 0; (u32)pp[i] != 0xFFFFFFFF; i++) {
            e = pp[i];
            vec_set(&p, pos->x, pos->z, 0.0f, 0.0f);
            vec_set(&a, e->f04, e->f0C, 0.0f, 0.0f);
            vec_set(&b, e->f10, e->f18, 0.0f, 0.0f);
            vec_set(&c, e->f1C, e->f24, 0.0f, 0.0f);
            if (e->f2C > 0.0f) {
                f32 tt = func_09C3A220_game_sub(&a, &b, &c);
                s8 cnt = 0;
                s32 neg = (s32)tt <= 0;
                u8 k = func_09C39A20_game_sub(tt, &a, &b, &c, &p);
                if (k != 0) {
                    if (neg) {
                        if (k == 1) cnt++; else cnt--;
                    } else {
                        if (k == 2) cnt++; else cnt--;
                    }
                }
                if ((s32)(cnt > 0) == 1 && n < 5) {
                    f32 v = -(e->f28 * pos->x + e->f30 * pos->z + e->f34) / e->f2C;
                    u8 b6 = t[e->id].b6;
                    if (!t[e->id].b5 && !b6) {
                        if (t[e->id].b7) {
                            h[0] = v;
                            n = 1;
                            break;
                        }
                        h[n] = v;
                        n++;
                    }
                }
            }
        }
    }
    r = pick(h, low, n, pos, ref);
    if (r == -0.0f) r = 0.0f;
    return r;
}

}
