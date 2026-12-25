/* unit_09CCA9D0: 0x09CCA9D0-0x09CCACD8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA9D0_game_sub.
 */
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_objects.h"

/* func_09CCA9D0_game_sub (game_sub.ovl, ULES01213)
 *
 * Scans the four entries returned by func_088DCEBC and, for an active one
 * close enough to the child position, plays effects on changes of two
 * watched values. Names are hypotheses read from the code.
 * Matching notes: loop as `i = 0; do { } while (++i < 4);`; the distance
 * goes through dist3(b, a, out) wrapped by vec_dist (sets the address
 * registers); locals declared found, e, i (saved registers).
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Child {
    char pad0[8];
    u8 b8;              /* 0x08 */
    u8 b9;              /* 0x09 */
    u16 hA;             /* 0x0A */
    char padC[4];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Ent {
    char pad0[0x80];
    char x80[0x180];    /* 0x80 */
    Vec pos;            /* 0x200 */
    char pad210[0x1F4 - 0x210 + 0x20];
} Ent;

typedef struct Obj {
    char pad0[0x18];
    u8 b18;             /* 0x18 */
    char pad19[0x28 - 0x19];
    s32 w28;            /* 0x28 */
    char pad2C[0x34 - 0x2C];
    Child *child;       /* 0x34 */
    u8 t38;             /* 0x38 */
    u8 t39;             /* 0x39 */
    s16 h3A;            /* 0x3A */
    u16 h3C;            /* 0x3C */
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62D8C *D_08A62D8C;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

static inline void dist3(Vec *b, Vec *a, f32 *out) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(out)
    }
}

static inline f32 vec_dist(Vec *b, Vec *a) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09CCA9D0_game_sub(Obj *o) {
    Vec v;
    u32 flags;
    u8 found;
    Unk088CE05C *e;
    s32 i;

    if (o->t38 > 0) {
        o->t38--;
    }
    if (o->t39 > 0) {
        o->t39--;
    }
    found = 0;
    i = 0;
    do {
        e = func_088DCEBC(D_09A4F0C4, i);
        if (e == 0) {
            continue;
        }
        if ((u8)func_08865BAC((UnkObj_A *)e) != 1) {
            continue;
        }
        flags = D_089CC438->unk6AF14;
        if (((s32)((flags & 0x200) != 0) == 1 && e->unk324 == 0x19E) ||
            ((s32)((flags & 1) != 0) == 1 && e->unk324 == 0x586)) {
            if (!func_08864408(&e->unk80, 0, 66.0f)) {
                continue;
            }
            v.y = e->unk204;
            v.x = o->child->pos.x;
            v.z = o->child->pos.z;
            if (vec_dist(&v, (Vec *)&e->unk200) <= 200.0f) {
                if (o->t38 == 0 && o->h3C != e->unk1F4) {
                    if (o->w28 & 1) {
                        func_08883988(D_08A62D8C, 6, o->child->b8, 0, 0x80, o->b18, 0, 0, 0);
                    } else {
                        func_08883B54(D_08A62D8C, 6, o->child->b8, 0, 0x80, o->b18, &o->child->pos, 1, 0, 0, 0);
                    }
                    o->t38 = 10;
                }
                if (o->t39 == 0 && o->h3A != *(s16 *)((char *)e + 0x680)) {
                    if (o->w28 & 1) {
                        func_08883988(D_08A62D8C, 6, o->child->b9, 0, 0x80, o->b18, 0, 0, 0);
                    } else {
                        func_08883B54(D_08A62D8C, 6, o->child->b9, 0, 0x80, o->b18, &o->child->pos, 1, 0, 0, 0);
                    }
                    o->t39 = 10;
                }
                o->h3A = *(s16 *)((char *)e + 0x680);
                o->h3C = e->unk1F4;
                found = 1;
            }
        }
    } while (++i < 4);
    if (found == 0) {
        o->h3A = 0;
        o->h3C = o->child->hA;
    }
}
