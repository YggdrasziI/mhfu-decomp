/* unit_09CB6B48: 0x09CB6B48-0x09CB7B40, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB6B48_game_sub.
 */
#include "unk_nodes.h"
#include "unk_sound.h"
#include "unk_main.h"

/* func_09CB6B48_game_sub (game_sub.ovl, ULES01213)
 *
 * State machine of an object (state byte +0x24, step byte +0x28). Names
 * are hypotheses read from the code. Optimized for speed.
 * Matching notes: the sound byte (+0x20 >> 24) goes through a local so that
 * its load is scheduled before the stack argument stores; two distance
 * helpers (dist3 / dist3_ba, same asm, parameter order differs) and
 * vec_sub with (b, a, dst) parameters set the address registers per site;
 * the atan2 sits in the nested inline vec_yaw (slot allocated last).
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Link {
    char pad0[0x10];
    Vec pos;
} Link;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    s8 idx;             /* 0x60 */
    char pad61[0x3];
    s8 b64;             /* 0x64 */
    char pad65[0x2];
    s8 b67;             /* 0x67 */
    char pad68[0x2];
    s16 t6A;            /* 0x6A */
    s16 t6C;            /* 0x6C */
    u16 ang;            /* 0x6E */
    u16 ang70;          /* 0x70 */
    char pad72[0x6];
    f32 f78;            /* 0x78 */
    f32 f7C;            /* 0x7C */
    f32 f80;            /* 0x80 */
    char pad84[0xC];
    f32 f90;            /* 0x90 */
    f32 f94;            /* 0x94 */
    f32 f98;            /* 0x98 */
    char pad9C[0x4];
    Vec dst;            /* 0xA0 */
    Vec org;            /* 0xB0 */
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Vec *D_09D1A0E8_game_sub;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
void func_09CB7DB8_game_sub(Unk09D19760_19030_0 *, s32);
void func_09CB7F40_game_sub(Unk09D19760_19030_0 *);
void func_09CB7E30_game_sub(Unk09D19760_19030_0 *);
void func_09CB7B40_game_sub(Unk09D19760_19030_0 *, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *a, Vec *b, f32 *pr) {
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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(a, b, &r);
    return r;
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void dist3_ba(Vec *b, Vec *a, f32 *pr) {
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

static inline f32 vec_dist2(Vec *a, Vec *b) {
    f32 r;
    dist3_ba(b, a, &r);
    return r;
}

static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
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

static inline f32 vec_yaw(Vec *v) {
    return atan2_vfpu(-v->z, v->x);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09CB6B48_game_sub(Obj *obj) {
    Vec a;
    Vec b;
    Vec c;
    Vec v;
    Vec *e;

    switch (obj->base.unk24) {
    case 0:
        switch (obj->base.unk28) {
        case 0:
            if (obj->t6C != 0) {
                obj->t6C--;
            } else {
                obj->t6C = 30;
                if (func_088900C4(D_08A631A0, 1) % 5 < 2) {
                    obj->base.unk24 = 4;
                    break;
                }
            }
            if (obj->t6A != 0) {
                obj->t6A--;
                break;
            }
            if (func_088900C4(D_08A631A0, 1) % 10 < 3) {
                func_09CB7DB8_game_sub((Unk09D19760_19030_0 *)obj, 4);
                break;
            }
            obj->t6A = (func_088900C4(D_08A631A0, 1) % 5 + 1) * 30;
            break;
        }
        break;
    case 2:
        switch (obj->base.unk28) {
        case 0:
            if (obj->base.unk2A == 0) {
                if (vec_dist2(&obj->dst, &obj->org) > 1000.0f) {
                    vec_copy(&obj->dst, &a);
                    vec_copy(&a, &b);
                    vec_copy((Vec *)(f32 *)(f32 *)obj->base.unk10, &c);
                    b.y = 0.0f;
                    c.y = 0.0f;
                    if ((s32)(abs_vfpu(vec_dist(&b, &c)) / abs_vfpu(obj->f90)) < 43) {
                        {
                u8 col = (u8)((obj->base.unk20 & 0xFF000000) >> 24);
                func_08883B54(D_08A62D8C, 3, 0x2D, 0, 0x60, col, (Vec *)(f32 *)(f32 *)obj->base.unk10, 2, 0, 0, 0);
            }
                        obj->base.unk2A = 1;
                    }
                }
            }
            if (abs_vfpu(obj->dst.x - obj->base.unk10[0]) <= 20.0f) {
                obj->base.unk10[0] = obj->dst.x;
            } else {
                obj->base.unk10[0] += obj->f90;
            }
            if (abs_vfpu(obj->dst.z - obj->base.unk10[2]) <= 20.0f) {
                obj->base.unk10[2] = obj->dst.z;
            } else {
                obj->base.unk10[2] += obj->f98;
            }
            if (abs_vfpu(obj->dst.y - obj->base.unk10[1]) <= 20.0f) {
                obj->base.unk10[1] = obj->dst.y;
            } else {
                obj->base.unk10[1] += obj->f94;
            }
            if (obj->base.unk10[0] == obj->dst.x && obj->base.unk10[2] == obj->dst.z && obj->base.unk10[1] == obj->dst.y) {
                func_09CB7DB8_game_sub((Unk09D19760_19030_0 *)obj, 2);
                obj->f94 = -4.0f;
                obj->t6A = 12;
                obj->base.unk28++;
            }
            break;
        case 1:
            obj->t6A--;
            obj->base.unk10[1] += obj->f94;
            if (obj->f94 < -0.1f) {
                obj->f94 += 0.3f;
            } else {
                obj->f94 = -0.1f;
            }
            e = &D_09D1A0E8_game_sub[obj->idx];
            if (e->y > obj->base.unk10[1]) {
                obj->base.unk10[1] = e->y;
            }
            if (obj->t6A == 0) {
                obj->base.unk10[1] = e->y;
                func_09CB7DB8_game_sub((Unk09D19760_19030_0 *)obj, 3);
                obj->base.unk28++;
            }
            break;
        case 2:
            break;
        }
        break;
    case 1:
        switch (obj->base.unk28) {
        case 0:
            func_09CB7F40_game_sub((Unk09D19760_19030_0 *)obj);
            e = &D_09D1A0E8_game_sub[obj->idx];
            vec_copy(e, &obj->dst);
            obj->dst.y += 5.0f;
            v.y = 0.0f;
            v.w = 0.0f;
            {
                f32 pz = obj->base.unk10[2];
                f32 dz = obj->dst.z;
                f32 px = obj->base.unk10[0];
                f32 dx = obj->dst.x;
                v.x = dx - px;
                v.z = dz - pz;
            }
            vec_normalize(&v);
            obj->ang = (s32)(0.5f + 65536.0f * vec_yaw(&v) / 6.2831855f);
            obj->ang += 0x4000;
            obj->f90 = 0.8f;
            obj->f98 = 0.8f;
            obj->f94 = 4.0f * obj->f78;
            obj->f7C = 0.3f * obj->f78;
            obj->f80 = 0.0f;
            obj->t6A = 6;
            obj->base.unk28++;
            vec_copy((Vec *)(f32 *)(f32 *)obj->base.unk10, &obj->org);
            if (vec_dist(&obj->dst, &obj->org) > 1000.0f) {
                obj->base.unk3C = 15.0f;
                {
                u8 col = (u8)((obj->base.unk20 & 0xFF000000) >> 24);
                func_08883B54(D_08A62D8C, 3, 0x2C, 0, 0x60, col, (Vec *)(f32 *)(f32 *)obj->base.unk10, 2, 0, 0, 0);
            }
            } else {
                obj->base.unk3C = 10.0f;
            }
        case 1:
            obj->t6A--;
            obj->base.unk10[1] += obj->f94;
            obj->base.unk10[0] += obj->f90 * sin_vfpu(ANG(obj->ang));
            obj->base.unk10[2] += obj->f98 * cos_vfpu(ANG(obj->ang));
            if (obj->f94 > 0.1f) {
                obj->f94 -= 0.3f * obj->f78;
            } else {
                obj->f94 = 0.1f;
            }
            if (obj->f94 < 15.0f) {
                obj->f94 += obj->f7C;
            }
            if (obj->f98 < 40.0f) {
                obj->f98 += 0.2f * obj->f78;
            }
            if (obj->f90 < 40.0f) {
                obj->f90 += 0.2f * obj->f78;
            }
            if (obj->t6A != 0) {
                break;
            }
            func_09CB7DB8_game_sub((Unk09D19760_19030_0 *)obj, 1);
            obj->base.unk28++;
        case 2:
            obj->base.unk10[0] += obj->f90 * sin_vfpu(ANG(obj->ang));
            obj->base.unk10[2] += obj->f98 * cos_vfpu(ANG(obj->ang));
            obj->base.unk10[1] += obj->f94;
            if (obj->f94 < 15.0f) {
                obj->f94 += obj->f7C;
            }
            if (obj->f98 < 40.0f) {
                obj->f98 += 1.5f * obj->f78;
            }
            if (obj->f90 < 40.0f) {
                obj->f90 += 1.5f * obj->f78;
            }
            if ((obj->f80 += obj->f94) >= 20.0f) {
                obj->base.unk24 = 3;
                obj->base.unk28 = 0;
                obj->base.unk38 = 0;
            }
            break;
        }
        break;
    case 3:
        obj->base.unk38++;
        if (obj->b64 == 0) {
            func_09CB7DB8_game_sub((Unk09D19760_19030_0 *)obj, 1);
        }
        vec_sub((Vec *)(f32 *)(f32 *)obj->base.unk10, &obj->dst, &a);
        vec_normalize(&a);
        vec_scale(&a, obj->base.unk3C);
        func_08897BD8((Vec *)(f32 *)(f32 *)obj->base.unk10, (Vec *)(f32 *)(f32 *)obj->base.unk10, &a);
        a.y += 8.0f + sin_vfpu(ANG(((u16)obj->base.unk38 << 12) & 0xFFFF));
        if (vec_dist2(&obj->dst, (Vec *)(f32 *)(f32 *)obj->base.unk10) < 10.0f) {
            obj->base.unk28 = 0;
            obj->base.unk2A = 0;
            obj->base.unk24 = 2;
            vec_copy(&obj->dst, (Vec *)(f32 *)(f32 *)obj->base.unk10);
            func_09CB7DB8_game_sub((Unk09D19760_19030_0 *)obj, 1);
            func_09CB7B40_game_sub((Unk09D19760_19030_0 *)obj, obj->f78);
        }
        break;
    case 4:
        if (obj->t6A != 0) {
            obj->t6A--;
        }
        switch (obj->base.unk28) {
        case 0:
            obj->base.unk3C = (func_088900C4(D_08A631A0, 1) & 1) ? 1.0f : -1.0f;
            obj->b67 += (s8)((s32)obj->base.unk3C * (func_088900C4(D_08A631A0, 1) % 3 + 1));
            obj->b67 &= 0xF;
            obj->ang70 = (u16)obj->b67 << 12;
            obj->base.unk38 = 0;
            vec_copy((Vec *)(f32 *)(f32 *)obj->base.unk10, &obj->org);
            obj->base.unk28++;
            break;
        case 1:
            obj->base.unk10[1] = obj->org.y + 20.0f * sin_vfpu(ANG(obj->base.unk38 << 8));
            obj->ang += (u16)((s32)obj->base.unk3C << 9);
            if (obj->ang > obj->ang70 - 0x400 && obj->ang < obj->ang70 + 0x400) {
                obj->ang = obj->ang70;
            }
            if (++obj->base.unk38 > 8) {
                obj->base.unk10[1] = obj->org.y;
                if (obj->ang == obj->ang70) {
                    obj->base.unk24 = 0;
                    obj->base.unk28 = 0;
                } else {
                    obj->base.unk38 = func_088900C4(D_08A631A0, 1) % 10 + 2;
                    obj->base.unk28 = 2;
                }
            }
            break;
        case 2:
            if (--obj->base.unk38 == 0) {
                obj->base.unk38 = 0;
                obj->base.unk28 = 1;
            }
            break;
        }
        break;
    }
    func_09CB7E30_game_sub((Unk09D19760_19030_0 *)obj);
    vec_copy((Vec *)(f32 *)(f32 *)obj->base.unk10, &((Link *)(obj->base.unk44))->pos);
}
