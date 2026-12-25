/* unit_09AC5118: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC5118_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AC5118_lobby_task: scripted walk of a character, by step (+0x1D5).
 * It goes from point to point (+0x4B0), turning a tenth of the angle error each
 * frame, with effects and sounds at given animation frames, then fades out
 * (+0x230). Descriptions are read from the code. */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk09D19760 *D_09D19760;
extern Unk09B22D70_12C5C *D_09B239D8_lobby_task;
extern char D_09B08680_lobby_task[];
extern char D_09B086D8_lobby_task[];
extern char D_09B08710_lobby_task[];
extern char D_09B08730_lobby_task[];
extern char D_09B08768_lobby_task[];
extern char D_09B08790_lobby_task[];

extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD368_lobby_task(UnkObj_A *, s32);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09C67348(Vec *, u8, u8, Vec *);
extern void func_09C899B8(void *, s16, u8);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);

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

static inline f32 dist_vfpu(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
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

static inline void hsub(Vec *d, Vec *a, Vec *b) {
    d->x = a->x - b->x;
    d->y = 0.0f;
    d->z = a->z - b->z;
    d->w = 0.0f;
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *v) {
    asm {
        vzero.q C000
        sv.q C000, 0(v)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(f32 *pa, Vec *v) {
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

static inline void rot_y(Vec *v, f32 a) {
    rot_yp(&a, v);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void set_mode(Unk09CFBBF0 *o, s32 n) {
    o->unk8 = n;
}

static inline UnkObj_A_50 *tbl_a(Unk09D19760 *g) {
    return &g->unk19040[0];
}

static inline UnkObj_A_70 *tbl_b(Unk09D19760 *g) {
    return &g->unk19460[0];
}

#define U8(o) (*(u8 *)(p + (o)))
#define S16(o) (*(s16 *)(p + (o)))
#define U16(o) (*(u16 *)(p + (o)))
#define S32(o) (*(s32 *)(p + (o)))
#define F32(o) (*(f32 *)(p + (o)))
#define POS ((Vec *)(p + 0x200))
#define GOAL ((Vec *)(p + 0x4B0))
#define STEP U8(0x1D5)
#define YAW S32(0x1F4)
#define TIMER S32(0x414)
#define PLAYING (U16(0xBC) & 1)
#define CLOCK (D_089CC438->unk1C)
#define RND() ((u16)func_088900C4(D_08A631A0, 1))
#define KIND ((s8)(D_09B239D8_lobby_task->unk4 % 3))
#define AT(f) func_08864348(f, (UnkObj_A_80 *)(p + 0x80), 0)
#define AFTER(f) func_08864408((UnkObj_A_80 *)(p + 0x80), 0, f)
#define EFFECT(k, f) func_09C670A8(&pos, k, 0, f, 0)

static inline void set_goal(Vec *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = 0.0f;
}

static inline void turn(char *p) {
    Vec v;
    hsub(&v, GOAL, POS);
    vec_normalize(&v);
    U16(0x320) = (u16)((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000) - YAW;
}

static inline f32 f_abs(f32 r) {
    if (r < 0.0f) {
        r *= -1.0f;
    }
    return r;
}

static inline void vec_assign(Vec *d, Vec *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

static inline u8 window(char *p, f32 a, f32 b) {
    u8 r;
    if (AFTER(a) != 0 && AFTER(b) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09AC5118_lobby_task(char *p) {
    Vec pos;
    Vec off;
    Vec ang;
    Vec scl;
    f32 f;
    u8 on;

    U8(0x482) = 1;
    switch (STEP) {
    case 0:
        U8(0x4EF) = U8(0x299);
        U8(0x4EE) = 0;
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x401, 4, 0, 0);
        F32(0x200) = 10792.0f;
        F32(0x204) = -8.0f;
        F32(0x208) = 10266.0f;
        YAW = 0x9556;
        F32(0x2CC) = F32(0x204);
        D_09CFBBF0->unk4 = 1;
        STEP++;
        break;
    case 1:
        if (!PLAYING) {
            set_mode(D_09CFBBF0, 2);
            func_09ABD108_lobby_task((UnkObj_A *)p, 0x43D, 4, 0, 0);
            S16(0x502) = 0x71C;
            S16(0x504) = 10;
            STEP++;
        }
        break;
    case 2:
        YAW += S16(0x502);
        if (--S16(0x504) <= 0) {
            YAW = 0xDC73;
        }
        if (!PLAYING) {
            STEP++;
        }
        break;
    case 3:
        set_goal(GOAL, 10655.0f, 24.0f, 10431.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3F3, 0, 0, 0);
        STEP++;
    case 4:
        turn(p);
        S16(0x502) = (s16)U16(0x320) / 10;
        YAW += S16(0x502);
        YAW = (u16)YAW;
        F32(0x204) += 0.45f;
        if (F32(0x204) > 24.0f) {
            F32(0x204) = 24.0f;
        }
        F32(0x2CC) = F32(0x204);
        if (f_abs(dist_vfpu(POS, GOAL)) <= 10.0f) {
            vec_assign(POS, GOAL);
            YAW = 0xDC73;
            STEP++;
        }
        break;
    case 5:
        vec_assign(GOAL, POS);
        set_goal((Vec *)(p + 0x4A0), 10578.0f, 3.0f, 10394.0f);
        S16(0x502) = -0x514;
        S16(0x504) = 7;
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x402, 4, 0, 0);
        STEP++;
    case 6:
        if (--S16(0x504) <= 0) {
            YAW = 0xB8E5;
            if (S16(0x504) == 0) {
                func_09ABD368_lobby_task((UnkObj_A *)p, 5);
                F32(0x4C4) = 0.0f;
            } else if (S16(0x4D0) > 0) {
                F32(0x4C4) -= 2.0f;
                if (S16(0x4D0) < 3) {
                    F32(0x2CC) = 0.0f;
                }
            }
        } else {
            YAW += S16(0x502);
            vec_assign(POS, GOAL);
        }
        if (AT(21.0f)) {
            vec_assign(POS, (Vec *)(p + 0x4A0));
            STEP++;
        }
        break;
    case 7:
        if (AT(77.0f)) {
            char *q = *(char **)(p + 0x58) + 0x70;
            if (q != 0) {
                *(u8 *)(q + 3) = 0xFF;
            }
        }
        if (!PLAYING) {
            STEP++;
        }
        break;
    case 8:
        set_goal(GOAL, 10314.0f, 3.0f, 10851.0f);
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x403, 0, 0, 0);
        U8(0x1D7) = 0;
        STEP++;
    case 9:
        turn(p);
        S16(0x502) = (s16)(U16(0x320) - 0x38E4) / 10;
        YAW += S16(0x502);
        if (f_abs(dist_vfpu(POS, GOAL)) <= 130.0f) {
            STEP++;
        }
        if (!PLAYING) {
            U8(0x1D7)++;
        }
        break;
    case 10:
        set_goal(GOAL, 9941.0f, 3.0f, 11547.0f);
        STEP++;
    case 11:
        turn(p);
        S16(0x502) = (s16)(U16(0x320) - 0x38E4) / 10;
        YAW += S16(0x502);
        if (f_abs(dist_vfpu(POS, GOAL)) <= 130.0f) {
            STEP++;
        }
        if (U8(0x1D7) < 5 && !PLAYING) {
            U8(0x1D7)++;
            if (U8(0x1D7) == 5) {
                TIMER = 0;
                switch (KIND) {
                case 1:
                    func_09ABD108_lobby_task((UnkObj_A *)p, 0x404, 4, 0, 0);
                    STEP = 0x14;
                    break;
                case 2:
                    F32(0x488) = 4.0f;
                    vec_copy(POS, &pos);
                    pos.y = -25.0f;
                    EFFECT(2, 6.0f);
                    EFFECT(4, 7.0f);
                    func_09C899B8(p, 10, 2);
                    func_08883988(D_08A62D8C, 7, 0x74, 0, func_08866284((UnkObj_A *)p), 1, 0, 0, 0);
                    func_08883B54(D_08A62D8C, 7, 0x28, 0, func_08866284((UnkObj_A *)p), 0, POS, 2, 0, 0, 0);
                    S16(0x500) = 0;
                    break;
                }
            }
        } else if (KIND == 2 && U8(0x1D7) == 4) {
            if (AT(106.0f)) {
                func_08883B54(D_08A62D8C, 3, 0x18, 0, 0x60, 0, POS, 2, 0, 0, 0);
            }
        }
        break;
    case 12:
        set_goal(GOAL, 9809.0f, 3.0f, 12343.0f);
        STEP++;
    case 13:
        turn(p);
        S16(0x502) = (s16)(U16(0x320) - 0x38E4) / 10;
        YAW += S16(0x502);
        if (f_abs(dist_vfpu(POS, GOAL)) <= 130.0f) {
            STEP++;
        }
        break;
    case 14:
        set_goal(GOAL, 10880.0f, 3.0f, 15090.0f);
        STEP++;
    case 15:
        turn(p);
        S16(0x502) = (s16)(U16(0x320) - 0x38E4) / 10;
        YAW += S16(0x502);
        if (f_abs(dist_vfpu(POS, GOAL)) <= 50.0f) {
            TIMER = 15;
            STEP++;
        }
        if (KIND == 2) {
            if (TIMER == 2 || TIMER == 4) {
                vec_copy(POS, &pos);
                pos.y = -25.0f;
                EFFECT(2, 6.0f);
                EFFECT(4, 7.0f);
            }
        }
        TIMER++;
        break;
    case 16:
        U8(0x230) -= 0x10;
        if (--TIMER <= 0) {
            U8(0x230) = 0;
            S32(4) |= 4;
            STEP++;
        }
        break;
    case 17:
        D_09CFBBF0->unk4 = 0;
        break;
    case 18:
    case 19:
        break;
    case 20:
        U8(0x276) = 2;
        if (!PLAYING) {
            U8(0x230) = 0;
            S32(4) |= 4;
            STEP = 0x11;
        } else {
            if (window(p, 4.0f, 400.0f) == 1 && CLOCK % 4 == 0) {
                s32 n = (s16)(RND() % 4 + 0x59);
                vec_copy(POS, &pos);
                pos.y -= 30.0f;
                vec_zero(&ang);
                func_08852114(D_089CC438, (f32)TIMER, D_09B08680_lobby_task, &scl);
                func_09CAE3D0(0x100D, (UnkObj_A_50 *)tbl_a(D_09D19760), (UnkObj_A_70 *)tbl_b(D_09D19760), n, 0x10, &pos, &ang, &scl,
                              D_09B086D8_lobby_task, D_09B08710_lobby_task);
            }
            if (window(p, 10.0f, 150.0f) == 1 && CLOCK % 6 == 0) {
                vec_copy(POS, &pos);
                pos.y += 80.0f + (f32)(RND() % 20);
                vec_set(&ang, 0.0f, 0.0f, (f32)func_088900C4(D_08A631A0, 1), 0.0f);
                vec_set(&scl, 2.0f, 2.0f, 2.0f, 0.0f);
                func_09CACF28(0x100D, (UnkObj_A_50 *)tbl_a(D_09D19760), (UnkObj_A_70 *)tbl_b(D_09D19760), 0x24, 0x14, &pos, &ang, &scl,
                              D_09B08730_lobby_task, D_09B08768_lobby_task, D_09B08790_lobby_task);
            }
            if ((u8)AT(392.0f) == 1 || (u8)AT(394.0f) == 1 || (u8)AT(396.0f) == 1) {
                vec_copy(POS, &pos);
                pos.y = -25.0f;
                EFFECT(8, 4.0f);
                EFFECT(4, 2.25f);
            }
            if ((u8)AT(544.0f) == 1) {
                func_08865F24((UnkObj_A *)p, &pos, 6);
                pos.y = -25.0f;
                vec_set(&scl, 0.4f, 1.0f, 0.4f, 0.0f);
                func_09C67348(&pos, 2, 0, &scl);
                EFFECT(4, 1.0f);
            }
            f = 2.0f + 0.1f * (f32)(RND() & 0xA);
            vec_copy(POS, &pos);
            pos.y = -25.0f;
            vec_set(&off, (f32)(RND() % 0x60 - 0x30), 0.0f, (f32)(RND() % 0x60 - 0x30), 0.0f);
            vec_add(&pos, &pos, &off);
            if (AFTER(6.0f) == 0) {
                EFFECT(2, f);
                EFFECT(4, 1.5f * f);
            }
            if (window(p, 0.0f, 460.0f) == 1 && CLOCK % 4 == 0) {
                if (AFTER(360.0f) == 1) {
                    f *= 0.3f;
                } else if (AFTER(340.0f) == 1) {
                    f *= 0.65f;
                }
                EFFECT(4, 1.5f * f);
                if (RND() & 1) {
                    EFFECT(8, 0.33f * f);
                } else {
                    pos.y -= 15.0f;
                    EFFECT(0, f);
                }
            }
        }
        if (AFTER(512.0f)) {
            F32(0x204) -= 1.0f;
        }
        TIMER++;
        break;
    }
    if (U16(0x324) == 0x403 && U8(0x230) > 0x80) {
        on = 0;
        if (STEP >= 11 && STEP < 17 && U8(0x1D7) == 5 && KIND == 2) {
            if (CLOCK % 2 == 0) {
                vec_copy(POS, &pos);
                pos.y = -25.0f;
                EFFECT(2, 2.0f + 0.1f * (f32)(RND() & 0x14));
                on = 1;
            }
            if (CLOCK % 0x1C == 4) {
                func_08883B54(D_08A62D8C, 3, 0x1F, 0, 0x60, 0, POS, 2, 0, 0, 0);
            }
        } else if (CLOCK % 10 == 0) {
            on = 1;
        }
        if (on == 1) {
            vec_copy(POS, &pos);
            vec_set(&off, 0.0f, 0.0f, -50.0f, 0.0f);
            rot_y(&off, ANG((YAW + 0xC000) & 0xFFFF));
            vec_add(&pos, &pos, &off);
            pos.y = -25.0f;
            EFFECT(4, 3.0f);
        }
    }
}
