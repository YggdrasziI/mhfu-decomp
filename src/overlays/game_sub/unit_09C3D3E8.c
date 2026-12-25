/* unit_09C3D3E8: 0x09C3D3E8-0x09C3D85C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3D3E8_game_sub.
 */
#include "unk_objects.h"
#include "unk_ground.h"

/* func_09C3D3E8_game_sub: collects up to five planes under the point at
 * 0x200 of the object (heights from the plane equations), picks the highest
 * one at most 50 above the point, or the lowest one otherwise, then pushes
 * the point out of it. Names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Pt {
    f32 x, z, w;
    s32 pad;
} __attribute__((aligned(16))) Pt;

typedef struct Plane {
    u8 id;
    char pad01[3];
    f32 f04, f08, f0C, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34;
} Plane;

typedef struct Buf {
    char pad[0x40];
} Buf;

typedef struct Buf2 {
    char pad[0x2C];
} Buf2;

extern u8 func_09C3A360_game_sub(Unk09D1A060 *, f32 *);
extern Plane **func_09C3B670_game_sub(Unk09D1A060 *, f32 *);
extern f32 func_09C3A220_game_sub(Pt *, Pt *, Pt *);
extern s32 func_09C39A20_game_sub(f32, Pt *, Pt *, Pt *, f32 *);
extern void func_09C3C100_game_sub(Buf *, Plane *);
extern s32 func_09C3D860_game_sub(Unk09D1A060 *, Buf2 *);
extern s32 func_09C3D920_game_sub(Unk09D1A060 *, Vec *, Plane *, UnkObj_A *, s32 *);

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

/* The two buffers live in an inline helper: as locals of an inlined
 * function they are placed below the vec_set temporaries, as in the
 * original frame. */
static inline s32 prep(Unk09D1A060 *arg0, Plane *e) {
    Buf2 buf2;
    Buf buf;

    func_09C3C100_game_sub(&buf, e);
    return func_09C3D860_game_sub(arg0, &buf2);
}

s32 func_09C3D3E8_game_sub(Unk09D1A060 *arg0, Vec *out, char *obj, s32 apply) {
    Plane *es[5];
    f32 hs[5];
    s32 r;
    Plane *es2[5];
    f32 hs2[5];
    Plane **pp;
    Plane *e;
    s8 n;
    f32 *pos;
    f32 h;

    r = 0;
    pos = (f32 *)(obj + 0x200);
    n = 0;
    vec_set(out, 0.0f, 0.0f, 0.0f, 0.0f);
    if (func_09C3A360_game_sub(arg0, pos) == 0) {
        return -1;
    }
    pp = func_09C3B670_game_sub(arg0, pos);
    while (*(s32 *)pp != -1) {
        Pt pt;
        Pt c, b, a;
        e = *pp;
        pt.x = pos[0];
        pt.z = pos[2];
        a.x = e->f04; a.z = e->f0C;
        b.x = e->f10; b.z = e->f18;
        c.x = e->f1C; c.z = e->f24;
        if (e->f2C > 0.0f) {
            f32 t = func_09C3A220_game_sub(&a, &b, &c);
            s8 cnt = 0;
            s32 neg = (s32)t <= 0;
            u8 rr = func_09C39A20_game_sub(t, &a, &b, &c, &pt.x);
            if (rr != 0) {
                if (neg) {
                    if (rr == 1) cnt++; else cnt--;
                } else {
                    if (rr == 2) cnt++; else cnt--;
                }
            }
            if ((s32)(cnt > 0) == 1 && n < 5) {
                es[n] = e;
                hs[n] = -(e->f28 * pos[0] + e->f30 * pos[2] + e->f34) / e->f2C;
                n++;
            }
        }
        pp++;
    }
    if (n) {
        if (n != 1) {
            s8 found = 0;
            s8 k = 0;
            s32 i;
            for (i = 0; i < n; i++) {
                if (hs[i] <= 50.0f + pos[1]) {
                    found = 1;
                    hs2[k] = hs[i];
                    es2[k] = es[i];
                    k++;
                }
            }
            if (found == 1) {
                if (k == 1) {
                    h = hs2[0];
                    e = es2[0];
                } else {
                    s32 j;
                    for (j = 0; j < k; j++) {
                        if (j == 0) {
                            hs[0] = hs2[j];
                            es[0] = es2[j];
                        } else if (hs[0] < hs2[j]) {
                            hs[0] = hs2[j];
                            es[0] = es2[j];
                        }
                    }
                    h = hs[0];
                    e = es[0];
                }
            } else {
                s32 j;
                for (j = 0; j < n; j++) {
                    if (j == 0) {
                        hs2[0] = hs[j];
                        es2[0] = es[j];
                    } else if (hs2[0] > hs[j]) {
                        hs2[0] = hs[j];
                        es2[0] = es[j];
                    }
                }
                h = hs2[0];
                e = es2[0];
            }
        } else {
            h = hs[0];
            e = es[0];
        }
        if (h >= pos[1]) {
            u8 ok;
            r = prep(arg0, e);
            ok = func_09C3D920_game_sub(arg0, out, e, (UnkObj_A *)obj, &r);
            if (apply != 0 && ok) {
                pos[0] += out->x;
                pos[1] += out->y;
                pos[2] += out->z;
            }
            return 0;
        }
        return 1;
    }
    return -1;
}
