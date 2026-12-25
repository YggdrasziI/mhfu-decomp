/* unit_09C3A820: 0x09C3A820-0x09C3AAA4, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3A820_game_sub.
 */
#include "unk_ground.h"
#include "unk_game.h"

/* func_09C3A820_game_sub (game_sub.ovl, ULES01213)
 *
 * VFPU code in asm blocks. Structure and member names are hypotheses read
 * from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    Vec a;
    Vec b;
    f32 r;
    f32 d;
    s16 h0;
    s16 h1;
} Seg;

typedef struct {
    s16 h0;
    u16 flags;
} Ent;

extern Unk089CC438 *D_089CC438;

extern s32 func_09C3A550_game_sub(Unk09D1A060 *o, Vec *out, Vec *b, Vec *a);
extern u8 func_09C41458_game_sub(Unk09D1A060 *o, Vec *v, Vec *a, f32 r);
extern Ent **func_09C41690_game_sub(Unk09D1A060 *o, s32 x, s32 y);
extern void func_09C3C100_game_sub(void *buf, Ent *e);
extern u8 func_09C3B6C0_game_sub(Unk09D1A060 *o, Ent *e);
extern u8 func_09C3B728_game_sub(Unk09D1A060 *o, Ent *e, s32 n);
extern u8 func_09C3B7D0_game_sub(Unk09D1A060 *o, Seg *s, void *buf);
extern void func_09C3B6F8_game_sub(Unk09D1A060 *o, Ent *e);
extern s8 func_09C3C1B8_game_sub(Unk09D1A060 *o, Seg *s, Vec *c, u8 *out);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

s8 func_09C3A820_game_sub(Unk09D1A060 *o, Vec *a, Vec *b, Vec *c, f32 r, u16 flags) {
    s32 n;
    Vec v;
    Seg s;
    f32 d;
    Vec buf[6];
    u8 res;
    s32 x;
    s32 y;
    Ent **list;
    Ent *e;

    if (func_09C3A550_game_sub(o, &v, b, a) < 0) {
        return -1;
    }
    if (func_09C41458_game_sub(o, &v, a, r) == 0) {
        return 0;
    }
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
        flags |= 0x4000;
    }
    o->unk254 = 0;
    o->unk228 = 0;
    o->unk229 = 0;
    n = 0;
    vec_copy(&s.a, &v);
    vec_copy(&s.b, a);
    s.r = r;
    s.h0 = 0;
    s.h1 = 0;
    dist3(&s.a, &s.b, &d);
    s.d = d;
    for (x = o->unk8D0; x <= o->unk8D2; x++) {
        for (y = o->unk8D1; y <= o->unk8D3; y++) {
            list = func_09C41690_game_sub(o, x, y);
            for (e = *list; e != (Ent *)-1; e = *++list) {
                func_09C3C100_game_sub(buf, e);
                if ((e->flags & flags) == 0) {
                    if (func_09C3B6C0_game_sub(o, e) != 1) {
                        if (n == 0 || func_09C3B728_game_sub(o, e, n) != 1) {
                            if (func_09C3B7D0_game_sub(o, &s, buf) == 1) {
                                o->unk258[n] = (s32)e;
                                n++;
                            }
                            func_09C3B6F8_game_sub(o, e);
                        }
                    }
                }
            }
        }
    }
    return func_09C3C1B8_game_sub(o, &s, c, &res);
}
