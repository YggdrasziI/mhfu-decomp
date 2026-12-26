/* unit_09B66E30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66E30_game_task.
 */
#include "unk_nodes.h"
#include "unk_vec.h"

/* func_09B66E30_game_task: among the nodes of the list at +0x502C (count
 * +0x5034) with the given ids and no flag at +0x76, finds the nearest one to
 * the point within a squared distance of 100, sets its flag and changes
 * its handler at +0x78. C++: pointer to member. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

static inline f32 dist2(Unk09C18FD0_502C *n, Vec *b) {
    f32 r;
    f32 *pr = &r;
    Vec *a = &n->unk40;

    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        sv.s S010, 0(pr)
    }
    return r;
}

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

static inline void set_handler(Unk09C18FD0_502C *n) {
    n->unk14 = 0;
    PMF pm = &Unk09C18FD0_502C::vfunc_28;
    if (pm) {
        n->unk78 = pm;
    }
}

void func_09B66E30_game_task(Unk09C18FD0 *t, u8 a, u8 b, u16 c, Vec *v) {
    Unk09C18FD0_502C *n;
    Unk09C18FD0_502C *best;
    f32 min;
    f32 d;

    if (t->unk5034 != 0) {
        best = 0;
        min = 100000000.0f;
        for (n = t->unk502C; n != 0; n = n->unk4) {
            if (n->unk76 == 0 && n->unkC == a && n->unkD == b && n->unk18 == c) {
                d = dist2(n, v);
                if (d <= 100.0f && d < min) {
                    min = d;
                    best = n;
                }
            }
        }
        if (best != 0) {
            best->unk76 = 1;
            set_handler(best);
        }
    }
}

}
