/* unit_09C3AAA8: 0x09C3AAA8-0x09C3ACDC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3AAA8_game_sub.
 */
#include "unk_game.h"

/* func_09C3AAA8_game_sub: walks the grid cells of an area and collects
 * entries (structure and names are hypotheses read from the code).
 *
 * The list end test is written (u32)e != 0xFFFFFFFF so that the -1 is
 * hoisted into a saved register after the outer guard.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Entry {
    u16 unk0;
    u16 flags;
} Entry;

typedef struct Area {
    char pad0[0x228];
    s8 hit;
    char pad229[0x254 - 0x229];
    s32 count;
    struct Entry *list[(0x8D0 - 0x258) / 4];
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
} Area;

typedef struct Query {
    Vec a;
    Vec b;
    f32 f;
} Query;

extern Unk089CC438 *D_089CC438;

extern s32 func_09C3A550_game_sub(Area *p, Vec *out, s32 arg2, Vec *v);
extern u8 func_09C41458_game_sub(Area *p, Vec *v, Vec *w, f32 f);
extern Entry **func_09C41690_game_sub(Area *p, s32 x, s32 y);
extern u8 func_09C3B6C0_game_sub(Area *p, Entry *e);
extern u8 func_09C3B728_game_sub(Area *p, Entry *e, s32 n);
extern s32 func_09C3ACE0_game_sub(Area *p, Vec *v, Query *q, Entry *e);
extern void func_09C3B6F8_game_sub(Area *p, Entry *e);

static inline void vec_copy2(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_09C3AAA8_game_sub(Area *p, Vec *v, s32 arg2, Vec *hit, f32 f, u16 mask) {
    Vec tmp;
    Query q;
    s32 n;
    s32 x;
    s32 y;
    Entry **list;
    Entry *e;

    if (func_09C3A550_game_sub(p, &tmp, arg2, v) < 0) {
        return 0;
    }
    if (func_09C41458_game_sub(p, &tmp, v, f) == 0) {
        return 0;
    }
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
        mask |= 0x4000;
    }
    p->count = 0;
    p->hit = 0;
    n = 0;
    vec_copy2(&tmp, &q.a);
    vec_copy(&q.b, v);
    q.f = f;
    for (x = p->x0; x <= p->x1; x++) {
        for (y = p->y0; y <= p->y1; y++) {
            list = func_09C41690_game_sub(p, x, y);
            for (e = *list; (u32)e != 0xFFFFFFFF; e = *++list) {
                if ((e->flags & mask) != 0) {
                    continue;
                }
                if (func_09C3B6C0_game_sub(p, e) == 1) {
                    continue;
                }
                if (n != 0 && func_09C3B728_game_sub(p, e, n) == 1) {
                    continue;
                }
                if (func_09C3ACE0_game_sub(p, hit, &q, e) != 0) {
                    vec_copy(&q.a, hit);
                    p->list[n] = e;
                    n++;
                }
                func_09C3B6F8_game_sub(p, e);
            }
        }
    }
    return p->hit != 0;
}
