/* unit_09C3DA00: 0x09C3DA00-0x09C3DE10, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3DA00_game_sub.
 */
#include "unk_ground.h"

/* func_09C3DA00_game_sub (game_sub.ovl, ULES01213): collects the heights of
 * the planes returned by func_09C3B670_game_sub that contain the x/z position
 * (at most five, the first slot preset to the position's height), then
 * returns the highest one not more than 50 above the position, else the
 * lowest one (VFPU code in asm blocks). The selection is a static inline
 * helper with early returns (the original keeps the dead copies of the
 * branch-likely slots that its returns leave). Names are hypotheses.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Plane {
    u8 id;
    char pad01[3];
    f32 f04, f08, f0C, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34;
} Plane;

extern u8 func_09C3A360_game_sub(Unk09D1A060 *, Vec *);
extern Plane **func_09C3B670_game_sub(Unk09D1A060 *, Vec *);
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

static inline f32 pick(f32 *h, f32 *low, s8 n, Vec *pos) {
    s32 j;
    s8 found;
    s8 m;
    s32 i;
    f32 r;

    if (n != 1) {
        found = 0;
        m = 0;
        for (i = 0; i < n; i++) {
            if (h[i] <= 50.0f + pos->y) {
                low[m] = h[i];
                found = 1;
                m++;
            }
        }
        if (found == 1) {
            if (m == 1) {
                return low[0];
            }
            r = low[0];
            for (j = 1; j < m; j++) {
                if (r < low[j]) r = low[j];
            }
            return r;
        }
        r = h[0];
        for (j = 1; j < n; j++) {
            if (r > h[j]) r = h[j];
        }
        return r;
    }
    return h[0];
}

f32 func_09C3DA00_game_sub(Unk09D1A060 *arg0, Vec *pos) {
    f32 h[5];
    f32 low[5];
    Vec p;
    Vec c, b, a;
    Plane **pp;
    Plane *e;
    s8 n;
    s32 i;
    f32 r;

    h[0] = pos->y;
    n = 0;
    if (func_09C3A360_game_sub(arg0, pos) == 1) {
        pp = func_09C3B670_game_sub(arg0, pos);
        for (i = 0; (u32)pp[i] != 0xFFFFFFFF; i++) {
            e = pp[i];
            vec_set(&p, pos->x, pos->z, 0.0f, 0.0f);
            vec_set(&a, e->f04, e->f0C, 0.0f, 0.0f);
            vec_set(&b, e->f10, e->f18, 0.0f, 0.0f);
            vec_set(&c, e->f1C, e->f24, 0.0f, 0.0f);
            if (e->f2C > 0.0f) {
                f32 t = func_09C3A220_game_sub(&a, &b, &c);
                s8 cnt = 0;
                s32 neg = (s32)t <= 0;
                u8 k = func_09C39A20_game_sub(t, &a, &b, &c, &p);
                if (k != 0) {
                    if (neg) {
                        if (k == 1) cnt++; else cnt--;
                    } else {
                        if (k == 2) cnt++; else cnt--;
                    }
                }
                if ((s32)(cnt > 0) == 1 && n < 5) {
                    h[n] = -(e->f28 * pos->x + e->f30 * pos->z + e->f34) / e->f2C;
                    n++;
                }
            }
        }
    }
    r = pick(h, low, n, pos);
    if (r == -0.0f) r = 0.0f;
    return r;
}
