/* unit_08888B98: 0x08888B98-0x08889C90 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

/* func_08888B98: VFPU asm blocks (notes/COMPILER.md, "VFPU in asm blocks").
 * The yaw goes through vec_yaw (atan2 two inline levels deep) and the pitch
 * calls atan2 directly: this sets the stack slot order of the inlined
 * locals. s16 rot[3] (not [2]) places the local angles at sp+0x118. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern char D_08A62DA0[];

extern void func_0888D0A8(Unk089CBBE4_B0 *, Vec *, char *);
extern s32 func_0888A330(Unk089CBBE4_B0 *, Vec *, u8);
extern void func_0888B600(Unk089CBBE4_B0 *, Vec *, char *, float);
extern void func_0888B6AC(Unk089CBBE4_B0 *, Vec *, char *, Vec *);
extern void func_0888B7FC(Unk089CBBE4_B0 *, Unk089CBBE4_B0_A0_2 *, char *);
extern float func_0888C318(Unk089CBBE4_B0 *, char *, s32, float);
extern float func_0888C344(float, Unk089CBBE4_B0 *, char *, s32);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern float func_0888C294(Unk089CBBE4_B0 *, float, char *);
extern void func_0888E350(Unk089CBBE4_B0 *, char *);
extern float func_0888E3DC(Unk089CBBE4_B0 *);
}

#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline float atan2_vfpu(float y, float x) {
    float r;
    float *pr = &r;
    float *py = &y;
    float *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_dist_o(Vec *a, Vec *b, float *pr) {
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

static inline float vec_dist(Vec *a, Vec *b) {
    float r;
    vec_dist_o(a, b, &r);
    return r;
}

static inline void vec_len_o(Vec *a, float *pr) {
    asm {
        lv.q C000, 0(a)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline float vec_len(Vec *a) {
    float r;
    vec_len_o(a, &r);
    return r;
}

static inline void rot_x(Vec *v, float ang) {
    float *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void rot_y(Vec *v, float ang) {
    float *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

/* dst = a * t + b * u */
static inline void vec_lerp(Vec *b, Vec *a, Vec *dst, float t, float u) {
    float *pt = &t;
    float *pu = &u;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.s S020, 0(pt)
        lv.s S021, 0(pu)
        vscl.t C100, C000, S020
        vscl.t C110, C010, S021
        vadd.t C000, C100, C110
        sv.q C000, 0(dst)
    }
}

static inline s16 vec_yaw(Vec *d) {
    return (s16)(10430.378f * atan2_vfpu(d->x, d->z));
}

void Unk089CBBE4_B0::func_08888B98() {
    Unk089CBBE4_B0 *arg0 = this;
    Unk089CBBE4 *g = D_089CBBE4;
    Unk088CE05C *w = g->unkA84;
    Unk089CBBE4_B0_A0_2 *c;
    Unk089CBBE4_A90 *s2;
    char *s1;
    f32 scale;
    Vec v;
    float t;
    float u;

    arg0->unk91 = 0;
    c = &arg0->unkA0.view2;
    if (g->unkA8D != 2) {
        *(s32 *)&arg0->unk98 = 0;
        return;
    }
    s2 = g->unkA90;
    if (s2->unk2 == 0) {
        *(s32 *)&arg0->unk98 = 0;
        g->unkA8D = 0;
        return;
    }
    switch (arg0->unk98) {
    case 0:
        arg0->unk98++;
        arg0->unk91 = 1;
        arg0->unk9C = 0;
        switch (s2->unk2) {
        case 1:
            c->unk0.x = s2->unk20.kind1.unk20[0];
            c->unk0.y = s2->unk20.kind1.unk20[1];
            c->unk0.z = s2->unk20.kind1.unk20[2];
            c->unk0.w = 1.0f;
            func_0888D0A8(arg0, &c->unk10, (char *)(char *)(char *)(char *)s2);
            c->unk40 = g->unkC;
            break;
        case 3:
            c->unk0.x = w->unk200.x + s2->unk20.kind1.unk20[0];
            c->unk0.y = w->unk200.y + s2->unk20.kind1.unk20[1];
            c->unk0.z = w->unk200.z + s2->unk20.kind1.unk20[2];
            c->unk0.w = 1.0f;
            func_0888D0A8(arg0, &c->unk10, (char *)(char *)(char *)(char *)s2);
            c->unk40 = g->unkC;
            break;
        case 2:
            func_0888A330(arg0, &w->unk200, 0);
            func_0888B600(arg0, &v, D_08A62DA0 + g->unkAA0 * 0x40, g->unkA98);
            func_0888B6AC(arg0, &c->unk10, (char *)(char *)(char *)(char *)s2, &v);
            func_0888B7FC(arg0, c, (char *)(char *)(char *)(char *)s2);
            c->unk40 = g->unkC;
            break;
        }
        vec_sub(&c->unk10, &c->unk0, &arg0->unk30);
        {
            Vec a;
            Vec b;
            float d;

            c->unk58[1] = vec_yaw(&arg0->unk30);
            vec_copy(&c->unk10, &a);
            vec_copy(&c->unk0, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            d = vec_dist(&a, &b);
            c->unk58[0] = (s16)(10430.378f * atan2_vfpu(-arg0->unk30.y, d));
        }
        c->unk52 = 0;
        c->unk50 = 0;
        break;
    case 1:
        arg0->unk91 = 1;
        switch (s2->unk2) {
        case 1:
            c->unk0.x = s2->unk20.kind1.unk20[0];
            c->unk0.y = s2->unk20.kind1.unk20[1];
            c->unk0.z = s2->unk20.kind1.unk20[2];
            func_0888D0A8(arg0, &c->unk10, (char *)(char *)(char *)(char *)s2);
            scale = s2->unk20.kind1.unk50;
            c->unk44 = s2->unk20.kind1.unk54;
            break;
        case 3:
            c->unk0.x = w->unk200.x + s2->unk20.kind1.unk20[0];
            c->unk0.y = w->unk200.y + s2->unk20.kind1.unk20[1];
            c->unk0.z = w->unk200.z + s2->unk20.kind1.unk20[2];
            func_0888D0A8(arg0, &c->unk10, (char *)(char *)(char *)(char *)s2);
            scale = s2->unk20.kind1.unk50;
            c->unk44 = s2->unk20.kind1.unk54;
            break;
        case 2:
            s1 = (char *)&s2->unk20;
            if (g->unkA8B == 0) {
                func_0888A330(arg0, &w->unk200, 1);
            } else {
                func_0888A330(arg0, &w->unk200, 0);
            }
            func_0888B600(arg0, &v, D_08A62DA0 + g->unkAA0 * 0x40, g->unkA98);
            scale = func_0888C318(arg0, s1, g->unkAA0, g->unkA9C);
            c->unk44 = func_0888C344(g->unkA9C, arg0, s1, g->unkAA0);
            func_0888B6AC(arg0, &c->unk10, (char *)(char *)(char *)(char *)s2, &v);
            func_0888B7FC(arg0, c, (char *)(char *)(char *)(char *)s2);
            break;
        }
        vec_sub(&c->unk10, &c->unk0, &arg0->unk30);
        if (g->unkA8B != 0) {
            Vec a;
            Vec b;
            float d;

            c->unk58[1] = vec_yaw(&arg0->unk30);
            vec_copy(&c->unk10, &a);
            vec_copy(&c->unk0, &b);
            a.y = 0.0f;
            b.y = 0.0f;
            d = vec_dist(&a, &b);
            c->unk58[0] = (s16)(10430.378f * atan2_vfpu(-arg0->unk30.y, d));
            c->unk52 = 0;
            c->unk50 = 0;
        } else {
            s16 rot[3];
            s16 diff;
            s16 lim;
            s16 roll;
            s16 pitch;

            {
                Vec a;
                Vec b;
                float d;

                rot[1] = vec_yaw(&arg0->unk30);
                vec_copy(&c->unk10, &a);
                vec_copy(&c->unk0, &b);
                a.y = 0.0f;
                b.y = 0.0f;
                d = vec_dist(&a, &b);
                pitch = (s16)(10430.378f * atan2_vfpu(-arg0->unk30.y, d));
            }
            rot[0] = pitch;
            lim = (s16)(521.51892f * c->unk40);
            roll = (s16)(52.15189f * c->unk40);
            diff = pitch - c->unk58[0];
            if (lim < diff) {
                c->unk58[0] = pitch - lim;
                c->unk50 = roll;
            } else if (diff < -lim) {
                c->unk58[0] = pitch + lim;
                c->unk50 = -roll / 2;
            }
            {
                f32 f = 651.89862f * c->unk40;

                lim = (s16)(1.7647059f * f);
            }
            diff = rot[1] - c->unk58[1];
            if (lim < diff) {
                c->unk52 = c->unk58[1];
                c->unk58[1] = rot[1] - lim;
                c->unk52 = c->unk58[1] - c->unk52;
                c->unk52 = c->unk52 - (s16)(c->unk52 >> 2);
            } else if (diff < -lim) {
                c->unk52 = c->unk58[1];
                c->unk58[1] = rot[1] + lim;
                c->unk52 = c->unk58[1] - c->unk52;
                c->unk52 = c->unk52 - (s16)(c->unk52 >> 2);
            }
        }
        v.x = v.y = 0.0f;
        v.z = vec_len(&arg0->unk30);
        rot_x(&v, 9.58738019e-05f * (float)c->unk58[0]);
        rot_y(&v, 9.58738019e-05f * (float)c->unk58[1]);
        func_08897BD8(&c->unk10, &c->unk0, &v);
        c->unk40 = scale * func_0888C294(arg0, vec_dist(&c->unk10, &c->unk0), (char *)(char *)(char *)(char *)s2);
        break;
    }
    func_0888E350(arg0, (char *)(char *)(char *)(char *)s2);
    switch (arg0->unk9C) {
    case 0:
        vec_copy(&c->unk0, &arg0->unk0);
        vec_copy(&c->unk10, &arg0->unk10);
        arg0->unk80 = c->unk44;
        arg0->unk88 = c->unk40;
        return;
    case 1:
        vec_copy(&g->unk20, &c->unk20);
        vec_copy(&g->unk30, &c->unk30);
        c->unk4C = g->unkA0;
        c->unk48 = g->unkA8;
        arg0->unk9C++;
    case 2:
        t = func_0888E3DC(arg0);
        u = 1.0f - t;
        vec_lerp(&c->unk0, &c->unk20, &arg0->unk0, t, u);
        vec_lerp(&c->unk10, &c->unk30, &arg0->unk10, t, u);
        arg0->unk80 = c->unk4C * t + c->unk44 * u;
        arg0->unk88 = c->unk48 * t + c->unk40 * u;
        break;
    }
}
