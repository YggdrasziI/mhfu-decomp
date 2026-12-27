/* unit_0888A8C0: 0x0888A8C0-0x0888AF68 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Case 0 of the state switch is `if (mode != 0) { ...; break; } return;`:
 * an `if` whose join is an explicit `return;` keeps, for the whole function,
 * the dead copies of branch-likely slot instructions after each `b` that the
 * original has. The jump table of the second switch is jtbl_08931984
 * (0x08931984, 6 words, 0x18 bytes).
 */
#include "unk_camera.h"

/* func_0888A8C0: VFPU asm blocks (notes/COMPILER.md, "VFPU in asm blocks"). */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern s32 D_08A62C68;

extern float func_0888AF68(s32 arg0, s32 arg1, s16 arg2, u8 arg3);
extern void *func_08897BD8(Vec *arg0, Vec *arg1, Vec *arg2);

/* Parameter order (source first) sets the base registers of the original. */
static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* dst = a * ta + b * tb; the parameter order sets the base registers. */
static inline void vec_blend(Vec *b, Vec *a, Vec *dst, float ta, float tb) {
    float *pa = &ta;
    float *pb = &tb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.s S020, 0(pa)
        lv.s S021, 0(pb)
        vscl.t C100, C000, S020
        vscl.t C110, C010, S021
        vadd.t C000, C100, C110
        sv.q C000, 0(dst)
    }
}

/* Same as vec_blend, other parameter order (first midpoint of case 0). */
static inline void vec_blend_mid(Vec *a, Vec *dst, Vec *b, float ta, float tb) {
    float *pa = &ta;
    float *pb = &tb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.s S020, 0(pa)
        lv.s S021, 0(pb)
        vscl.t C100, C000, S020
        vscl.t C110, C010, S021
        vadd.t C000, C100, C110
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub3(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_normalize4(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.q S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale3(Vec *dst, Vec *src, float s) {
    float *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

void func_0888A8C0(Unk089CBBE4_B0 *arg0, Unk089CBBE4_B0_A0_4_10 *arg1) {
    Unk089CBBE4 *g;
    Unk088CE05C *base;
    Unk089CBBE4_B0 *cam;
    s32 i;
    u8 state;
    char *p;
    float t;
    float hiA, loA, loB, hiB;
    Vec dir;

    g = D_089CBBE4;
    base = g->unkA84;
    {
        cam = &g->unkB0[g->unkA8D];
        arg0->unk91 = 0;
        vec_copy(&cam->unk0, &arg1->unk70[0]);
        vec_copy(&cam->unk10, &arg1->unkA0[0]);
        arg1->unk58[0] = cam->unk88;
    }

    state = arg1->unk0;
    switch (state) {
    case 0:
        if (arg1->unk30 != 0) {
            if (arg1->unk30 == 1) {
                arg1->unk36 = 0;
            }
            arg1->unk0++;
            if (arg1->unk54 != 0) {
                vec_copy(&arg0->unk0, &arg1->unk70[arg1->unk54]);
                vec_copy(&arg0->unk10, &arg1->unkA0[arg1->unk54]);
                arg1->unk58[arg1->unk54] = arg0->unk88;
            }
            arg1->unk54++;
            break;
        }
        return;
    case 1:
        if (arg1->unk30 == 3) {
            arg1->unk0 = state + 1;
            break;
        }
        if (arg1->unk36 < arg1->unk34) {
            if (++arg1->unk36 >= arg1->unk34) {
                arg1->unk30 = 2;
            }
        }
        break;
    case 2:
        if (arg1->unk36 > 0) {
            arg1->unk36--;
        }
        if (arg1->unk30 == 1) {
            arg1->unk0 = 1;
            break;
        }
        if (arg1->unk36 == 0) {
            if (--arg1->unk54 != 0) {
                arg1->unk0 = 1;
                arg1->unk30 = 2;
                arg1->unk36 = 15;
                arg1->unk34 = 15;
            } else {
                arg1->unk0 = 0;
                arg1->unk30 = 0;
                arg1->unk36 = 0;
                return;
            }
        }
        break;
    }

    i = arg1->unk54 - 1;
    t = func_0888AF68((s32)arg0, arg1->unk36, arg1->unk34, arg1->unk0);
    switch (arg1->unk31[i]) {
    case 0:
        p = arg1->unk4[i];
        if (*(u8 *)(p + 0x1E8) == 4) {
            vec_blend_mid(&base->unk200, &arg1->unk20, (Vec *)(p + 0x200), 0.5f, 0.5f);
            arg1->unk20.y += 64.0f;
        } else {
            vec_blend(&arg1->unk10, &base->unk200, &arg1->unk20, 0.5f, 0.5f);
            arg1->unk20.y += 150.0f;
        }
        vec_copy(&arg1->unk70[i], &arg0->unk0);
        break;
    case 1:
    case 4:
    case 5:
        if (D_089CBBE4->unkAA9 == 1) {
            switch (arg1->unk31[i]) {
            case 1:
            case 5:
                hiA = 160.0f;
                loA = 40.0f;
                loB = 120.0f;
                hiB = 375.0f;
                break;
            case 4:
                hiA = 175.0f;
                loA = 120.0f;
                loB = loA;
                hiB = 375.0f;
                break;
            }
            if (D_08A62C68 & 0x10) {
                arg1->unk38[i] += 2.0f;
                if (arg1->unk38[i] > hiA) {
                    arg1->unk38[i] = hiA;
                }
            }
            if (D_08A62C68 & 0x40) {
                arg1->unk38[i] -= 2.0f;
                if (arg1->unk38[i] < loA) {
                    arg1->unk38[i] = loA;
                }
            }
            if (D_08A62C68 & 0x80) {
                arg1->unk44[i] -= 8.0f;
                if (arg1->unk44[i] < loB) {
                    arg1->unk44[i] = loB;
                }
            }
            if (D_08A62C68 & 0x20) {
                arg1->unk44[i] += 8.0f;
                if (arg1->unk44[i] > hiB) {
                    arg1->unk44[i] = hiB;
                }
            }
        }
    case 3:
        vec_copy(&base->unk200, &arg1->unk20);
        arg1->unk20.y += arg1->unk38[i];
        vec_sub3(&dir, &arg1->unk70[i], &arg1->unk20);
        vec_normalize4(&dir, &dir);
        vec_scale3(&dir, &dir, arg1->unk44[i]);
        func_08897BD8(&dir, &arg1->unk20, &dir);
        vec_blend(&arg1->unk70[i], &dir, &arg0->unk0, t, 1.0f - t);
        break;
    case 2:
        vec_blend(&arg1->unk70[i], &arg1->unk10, &arg0->unk0, t, 1.0f - t);
        break;
    }

    vec_blend(&arg1->unkA0[i], &arg1->unk20, &arg0->unk10, t, 1.0f - t);
    arg0->unk88 = arg1->unk50 * t + arg1->unk58[i] * (1.0f - t);
    arg0->unk80 = cam->unk80;
    arg0->unk91 = 1;
}
