/* unit_09B20CF0: 0x09B20CF0-0x09B21188, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B20CF0_game_task.
 * Owns the jump table jtbl_09C0E5C8_game_task (6 words, 0x18 bytes: cases
 * 0-1 -> 0x09B20DBC, cases 2-5 -> 0x09B20DC8).
 * The VFPU distance and abs write to main-function locals (dist, x, r) so that
 * the stack slots match; Vec is 16-byte aligned (slot at sp+0x20).
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#define B(o) (*(u8 *)(p + (o)))
#define UH(o) (*(u16 *)(p + (o)))
#define W(o) (*(s32 *)(p + (o)))
#define F(o) (*(f32 *)(p + (o)))

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09ACD460_game_task(UnkObj_A *arg0, void *arg1);
extern void func_09B27728_game_task(Unk09AC46B0 *);

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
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

static inline void vabs1(f32 *px, f32 *pr) {
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
}

static inline void step(char *p, char *q) {
    B(0x1D5) = B(0x1D5) + 1;
    switch (B(0x1D5)) {
    case 2:
        F(0x76C) = 700.0f;
        break;
    case 3:
    default:
        F(0x76C) = 0.3f * *(f32 *)(q + 0x70);
        break;
    case 4:
        F(0x76C) = 0.7f * *(f32 *)(q + 0x70);
        break;
    }
    if (B(0x1D5) > 4) {
        func_09B27728_game_task((Unk09AC46B0 *)p);
    }
}

void func_09B20CF0_game_task(char *p, s32 mode) {
    char *q;
    s32 lim;
    u16 ang;
    u16 d;
    f32 dist;
    f32 x;
    f32 r;
    Vec v;
    f32 f;
    u8 st;

    q = p + 0x790;
    st = B(0x1D5);
    switch (st) {
    case 0:
        B(0x1D5) = st + 1;
        if (mode == 0 || mode == 2 || mode == 4) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x14, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x16, 0, 0);
        }
        switch (mode) {
        case 0:
        case 1:
            B(0x769) = 0x32;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            if (B(0x1E8) == 0x42 || B(0x1E8) == 0x49) {
                B(0x769) = 200;
            } else {
                B(0x769) = 100;
            }
            break;
        }
        f = F(0x76C);
        *(f32 *)(q + 0x70) = f;
        if (f < 700.0f) {
            *(f32 *)(q + 0x70) = 700.0f;
        }
        F(0x76C) = 700.0f;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        if (B(0x637) != 0) {
            if (B(0x1E8) == 0x42 || B(0x1E8) == 0x49) {
                lim = 0x400;
            } else {
                switch (st) {
                case 2:
                case 3:
                    if (*(f32 *)(q + 0x70) <= 1500.0f) {
lim = mode >= 2 ? 0x800 : 0x600;
                    } else {
                        lim = 0x300;
                    }
                    break;
                default:
                    lim = 0x40;
                    break;
                }
            }
            if (mode == 0 || mode == 2) {
                ang = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) + 0x4000;
            } else {
                ang = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) + 0xC000;
            }
            d = ang - W(0x1F4);
            if (d <= 0x8000) {
                if (d < (u16)lim) {
                    W(0x1F4) += d;
                } else {
                    W(0x1F4) += (u16)lim;
                }
            } else {
                if (d > 0x10000 - (u16)lim) {
                    W(0x1F4) += d;
                } else {
                    W(0x1F4) -= (u16)lim;
                }
            }
        }
        if ((B(0x1E8) == 0x42 || B(0x1E8) == 0x49) && UH(0x50A) == 1 && UH(0x50C) == 0) {
            dist3((Vec *)(p + 0x5D0), (Vec *)(p + 0x200), &dist);
            if (!(dist < 200.0f)) {
                if (--W(0x414) > 0) {
                    break;
                }
            }
            step(p, q);
        } else {
            func_09ACD460_game_task((UnkObj_A *)p, &v);
            if (mode != 0) {
                v.x = v.x * -1.0f;
            }
            x = v.x;
            vabs1(&x, &r);
            F(0x76C) = F(0x76C) - r;
            if (F(0x76C) <= 0.0f) {
                step(p, q);
            }
        }
        break;
    }
}
