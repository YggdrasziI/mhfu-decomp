/* unit_09A84AF0: 0x09A84AF0-0x09A84CE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A84AF0_game_task.
 */
#include "unk_objects.h"

/* func_09A84AF0_game_task (game_task.ovl, ULES01213): returns the nearest
 * record of the entry's record list (VFPU code in asm blocks). Member names
 * are hypotheses read from the code. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

#include "unk_records.h"

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Rec {
    s16 id;
    s16 pad2[3];
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
    f32 fC;
    u8 pad10[0x18];
} Rec;

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern void func_09C38658(char *e, Rec **prec);
extern void func_09A84CE0_game_task(char *, UnkObj_A *, Rec *, Vec *);
extern u8 func_09A87428_game_task(char *, UnkObj_A *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

Rec *func_09A84AF0_game_task(Unk09A652A0 *self, char *e) {
    f32 best_d = 200000.0f;
    Rec *rec;
    Rec *best;
    Vec v;
    f32 d;

    rec = (Rec *)D_09BB89B0_game_task[*(u8 *)(e + 0x1E8)].unk50;
    best = 0;
    while (rec->id != -1) {
        if (rec->id == 0x7D) {
            func_09C38658(e, &rec);
        } else if (!(rec->f8 & 4) && !(rec->f9 & 0xE) && !(rec->fA & 0xF) && !(rec->fB & 1)) {
            func_09A84CE0_game_task((char *)self, (UnkObj_A *)e, rec, &v);
            if (func_09A87428_game_task((char *)self, (UnkObj_A *)e) != 0 ||
                !(v.y - rec->fC * *(f32 *)(e + 0x220) > 300.0f + self->unk204)) {
                d = dist_xz((Vec *)((char *)self + 0x200), &v) - rec->fC * *(f32 *)(e + 0x220);
                if (d < best_d) {
                    best = rec;
                    best_d = d;
                }
            }
        }
        rec++;
    }
    return best;
}
