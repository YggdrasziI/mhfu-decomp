/* unit_09B203F0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B203F0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B65300_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09ACD460_game_task(UnkObj_A *arg0, void *arg1);
extern void func_09B27728_game_task(Unk09AC46B0 *);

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

void func_09B203F0_game_task(Unk09AC46B0 *p, s32 mode, s32 flag) {
    u16 d;
    Vec v;
    Vec *a;
    Vec *b;
    f32 *pr;
    f32 r;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        switch (mode) {
        case 0:
            func_09AC5228_game_task((UnkObj_A *)p, 0x2D, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task((UnkObj_A *)p, 0x2E, 0, 0);
            func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 9);
            break;
        case 2:
            func_09AC5228_game_task((UnkObj_A *)p, 0x25, 0, 0);
            func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x1B);
            break;
        }
        if (flag == 1) {
            if (p->unk1E8 == 0x42 || p->unk1E8 == 0x49) {
                p->unk769 = 200;
            } else {
                p->unk769 = 10;
            }
        } else {
            if (p->unk1E8 == 0x42 || p->unk1E8 == 0x49) {
                p->unk769 = 100;
            } else {
                p->unk769 = 10;
            }
        }
        break;
    case 1:
        if (p->unk637 != 0) {
            if (p->unk1E8 == 0x42 || p->unk1E8 == 0x49) {
                flag = 0x400;
            } else {
                flag = 0x40;
            }
            d = (u16)(func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) - p->unk1F4);
            if (mode != 0) {
                d += 0x8000;
            }
            if (d <= 0x8000) {
                if (d < (u16)flag) {
                    p->unk1F4 += d;
                } else {
                    p->unk1F4 += (u16)flag;
                }
            } else {
                if (0x10000 - (u16)flag < d) {
                    p->unk1F4 += d;
                } else {
                    p->unk1F4 -= (u16)flag;
                }
            }
        }
        if ((p->unk1E8 == 0x42 || p->unk1E8 == 0x49) &&
            p->unk50A == 1 && p->unk50C == 0) {
            pr = &r;
            a = (Vec *)&p->unk200;
            b = (Vec *)&p->unk5D0;
            vec_dist(a, b, pr);
            if (r < 200.0f ||
                --p->unk414 <= 0) {
                func_09B27728_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        } else {
            func_09ACD460_game_task((UnkObj_A *)p, &v);
            if (mode == 1) {
                v.z *= -1.0f;
            }
            p->unk76C -= v.z;
            if (p->unk76C <= 0.0f) {
                (p->unk1D5)++;
                func_09B27728_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        }
        break;
    }
}
