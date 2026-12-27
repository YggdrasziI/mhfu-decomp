/* unit_09A84AF0: 0x09A84AF0-0x09A84CE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A84AF0_game_task.
 */
#include "unk_objects.h"

/* func_09A84AF0_game_task (game_task.ovl, ULES01213): returns the nearest
 * record of the entry's record list (VFPU code in asm blocks). Member names
 * are hypotheses read from the code. */

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

#include "unk_records.h"
#include "unk_types_game_sub.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern void func_09C38658(Unk09A652A0 *e, Unk09C38658_1 **prec);
extern void func_09A84CE0_game_task(char *, UnkObj_A *, Unk09C38658_1 *, Vec *);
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

Unk09C38658_1 *func_09A84AF0_game_task(Unk09A652A0 *self, Unk09A652A0 *e) {
    f32 best_d = 200000.0f;
    Unk09C38658_1 *rec;
    Unk09C38658_1 *best;
    Vec v;
    f32 d;

    rec = (Unk09C38658_1 *)D_09BB89B0_game_task[e->unk1E8].unk50;
    best = 0;
    while (rec->unk0 != -1) {
        if (rec->unk0 == 0x7D) {
            func_09C38658(e, &rec);
        } else if (!(rec->unk8 & 4) && !(rec->unk9 & 0xE) && !(rec->unkA & 0xF) && !(rec->unkB & 1)) {
            func_09A84CE0_game_task((char *)self, (UnkObj_A *)e, rec, &v);
            if (func_09A87428_game_task((char *)self, (UnkObj_A *)e) != 0 ||
                !(v.y - rec->unkC * e->unk220.x > 300.0f + self->unk200.y)) {
                d = dist_xz(&self->unk200, &v) - rec->unkC * e->unk220.x;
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
