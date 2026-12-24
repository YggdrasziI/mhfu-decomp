/* unit_09B533A8: 0x09B533A8-0x09B53518, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B533A8_game_task.
 */
#include "unk_objects.h"

/* func_09B533A8_game_task: state machine on the byte at +0x1D5; step 0
 * starts a timer at +0x414 and an animation chosen by the byte argument,
 * step 1 ends when the target is within 100.0f or the timer runs out, and
 * otherwise turns +0x1F4 towards the heading at +0x464 by at most 0x800.
 * Names and structures are hypotheses read from the code. */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B52478_game_task(UnkObj_A *);

static inline void vec_dist(Vec *a, Vec *b, f32 *pr) {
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

void func_09B533A8_game_task(UnkObj_A *p, u8 k) {
    s32 diff;
    s32 abs;
    s32 step;
    f32 r;
    f32 *pr;
    Vec *a;
    Vec *b;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = 300;
        switch (k) {
        case 0:
        default:
            func_09AC5228_game_task((UnkObj_A *)p, 0xC, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task((UnkObj_A *)p, 0xD, 0, 0);
            break;
        }
        *(s32 *)((char *)p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        break;
    case 1:
        pr = &r;
        a = (Vec *)&p->unk200;
        b = (Vec *)&p->unk5D0;
        vec_dist(a, b, pr);
        if (r < 100.0f ||
            --p->unk414 <= 0) {
            func_09B52478_game_task((UnkObj_A *)p);
            break;
        }
        *(s32 *)((char *)p + 0x464) = *(u16 *)((char *)p + 0x464);
        diff = (u16)(*(s32 *)((char *)p + 0x464) - p->unk1F4);
        step = 0x800;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x800) {
            step = abs;
        }
        if (diff >= 0x8000) {
            p->unk1F4 -= step;
        } else {
            p->unk1F4 += step;
        }
        break;
    }
}
