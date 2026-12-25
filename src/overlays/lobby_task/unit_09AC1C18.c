/* unit_09AC1C18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC1C18_lobby_task.
 */
#include "unk_village.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;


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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;

    dist3(b, a, &r);
    return r;
}

static inline s32 heading(Vec *p, Vec *q) {
    Vec v;

    v.x = p->x - q->x;
    v.y = 0.0f;
    v.z = p->z - q->z;
    v.w = 0.0f;
    vec_normalize(&v);
    return ((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000) & 0xFFFF;
}


#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))
#define VEC(p, o) ((Vec *)((p) + (o)))
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Vec D_09B087C0_lobby_task;
extern char D_09B087D0_lobby_task[];
extern char D_09B08818_lobby_task[];
extern f32 D_09B08838_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFB898 *D_09CFB898;
extern Unk09D19760 *D_09D19760;

extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09A9F6B0_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09ABEBF0_lobby_task(UnkObj_A *, s32);
extern s32 func_09C1B720(Unk09CFB898 *, s32);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *v, Vec *b) {
    asm {
        lv.q C000, 0(v)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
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

static inline u8 in_range(UnkObj_A *p, f32 a, f32 b) {
    if (func_08864408(&p->unk80, 0, a) != 0 && func_08864408(&p->unk80, 0, b) == 0) {
        return 1;
    }
    return 0;
}

static inline u8 at_frame(UnkObj_A *p, f32 t) {
    return func_08864348(&p->unk80, 0, t);
}

static inline void next_anim(UnkObj_A *p) {
    if (*(char **)((char *)p + 0x4E0) != 0) {
        func_09ABD3B8_lobby_task((UnkObj_A *)p, 0, U16(*(char **)((char *)p + 0x4E0) + p->unk4D6 * 20, 0xC));
    } else {
        func_09ABD3B8_lobby_task((UnkObj_A *)p, 0, 0x75);
    }
}

void func_09AC1C18_lobby_task(UnkObj_A *p) {
    Vec q;
    Vec pos;
    Vec off;
    Vec ang;
    Vec scl;
    Unk09B22D70 *m = D_09B22D70_lobby_task;
    UnkObj_A *t;
    f32 s;
    s32 i;

    p->unk482 = 1;
    switch (p->unk1D5) {
    case 0:
        switch (p->unk4EF) {
        case 0x77:
            p->unk4EE = 2;
            func_09ABD108_lobby_task((UnkObj_A *)p, 0x41F, 4, 0, 0);
            p->unk1D5 = 0xA;
            break;
        case 0x78:
            switch (p->unk324) {
            case 0x407:
                func_09ABD108_lobby_task((UnkObj_A *)p, 0x427, 4, 0, 0);
                p->unk1D5 = 0xA;
                break;
            case 0x43C:
            case 0x427:
                p->unk1D5 = 0xA;
                break;
            case 0x41E:
                p->unk1D5 = 0x64;
                break;
            }
            break;
        case 0x79:
            p->unk4EE = 2;
            func_09ABD108_lobby_task((UnkObj_A *)p, 0x423, 4, 0, 0);
            p->unk1D5 = 0xA;
            break;
        case 0x76:
            p->unk1D5 = 0x64;
            p->unk1D6 = 0;
            break;
        case 0x7A:
            p->unk1D5 = 0x64;
            p->unk1D6 = 1;
            break;
        case 0x7B:
            p->unk1D5 = 0x64;
            p->unk1D6 = 1;
            break;
        case 0x7C:
            p->unk1D5 = 5;
            break;
        case 0x7D:
            p->unk4EE = 2;
            func_09ABD108_lobby_task((UnkObj_A *)p, 0x418, 4, 0xCB, 0);
            p->unk1D5 = 0xF;
            break;
        case 0xA9:
            switch (func_09C1B720(D_09CFB898, p->unk1E6)) {
            case 0:
                p->unk4EE = 2;
                func_09ABD108_lobby_task((UnkObj_A *)p, 0x417, 4, 0, 0);
                p->unk1D5 = 0xA;
                break;
            default:
                p->unk1D5 = 0x6C;
                break;
            }
            break;
        default:
            p->unk1D5 = 0x64;
            break;
        }
        break;
    case 5:
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)m, (UnkObj_A *)p) == 1) {
            p->unk1D5 = 0xC8;
        }
        break;
    case 0xA:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 = 0x64;
        }
        break;
    case 0xF:
        p->unk200 = p->unk4B0;
        p->unk204 = F32((char *)p, 0x4B4);
        p->unk208 = F32((char *)p, 0x4B8);
        p->unk20C = F32((char *)p, 0x4BC);
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)m, (UnkObj_A *)p) == 1) {
            p->unk1D5 = 0xC8;
        }
        break;
    case 0x64:
        if (*(s8 *)&p->unk4EA == 1) {
            S16((char *)p, 0x504) = 0;
            S16((char *)p, 0x320) = 0;
            p->unk502 = 0;
        } else {
            S16((char *)p, 0x504) = 10;
            t = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            q.x = t->unk200;
            q.y = t->unk204;
            q.z = t->unk208;
            q.w = 0.0f;
            S16((char *)p, 0x320) = heading(&q, VEC((char *)p, 0x200)) - p->unk1F4;
            p->unk502 = S16((char *)p, 0x320) / 10;
        }
        func_08865A64((UnkObj_A *)p, 0x20000);
        p->unk4EE = 0;
        func_09ABD108_lobby_task((UnkObj_A *)p, 0x3E9, 0xA, 0, 0);
        p->unk1D5++;
        break;
    case 0x65:
        p->unk1F4 += p->unk502;
        if (--S16((char *)p, 0x504) <= 0) {
            if (p->unk4EF == 0xA9) {
                func_09ABD108_lobby_task((UnkObj_A *)p, 0x42E, 4, 0, 0);
                p->unk1D5 = 0x67;
            } else {
                func_09ABD108_lobby_task((UnkObj_A *)p, 0x42F, 4, 0, 0);
                p->unk1D5++;
            }
        }
        break;
    case 0x66:
        if (func_08864348(&p->unk80, 0, 90.0f)) {
            func_09ABD108_lobby_task((UnkObj_A *)p, 0x42E, 4, 0, 0);
            p->unk1D5++;
        }
        break;
    case 0x67:
        if (p->unk4EF == 0xA9 && func_09C1B720(D_09CFB898, p->unk1E6) == 0) {
            if (m->unk2C.unk10 == 0x13 || m->unk2C.unk10 == 0x10) {
                func_09ABD108_lobby_task((UnkObj_A *)p, 0x444, 4, 0, 0);
                p->unk1D5 = 0x6B;
            }
        }
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)m, (UnkObj_A *)p) == 1) {
            p->unk414 = 16;
            p->unk1D5++;
        }
        break;
    case 0x68:
        if (--p->unk414 <= 0) {
            if (*(s8 *)&p->unk4EA == 1) {
                S16((char *)p, 0x504) = 0;
            } else {
                S16((char *)p, 0x504) = 10;
            }
            func_09ABD108_lobby_task((UnkObj_A *)p, 0x3E9, 0xA, 0, 0);
            p->unk1D5++;
        }
        break;
    case 0x69:
        p->unk1F4 -= p->unk502;
        if (--S16((char *)p, 0x504) <= 0) {
            func_08865A9C((UnkObj_A *)p, 0x20000);
            p->unk1D5++;
        }
        break;
    case 0x6A:
        switch (p->unk4EF) {
        case 0x77:
            p->unk4EE = 2;
            func_09ABD108_lobby_task((UnkObj_A *)p, 0x420, 4, 0, 0);
            p->unk1D5 = 0xE6;
            break;
        case 0x78:
            p->unk1D5 = 0xD2;
            break;
        case 0x79:
            p->unk4EE = 2;
            func_09ABD108_lobby_task((UnkObj_A *)p, 0x421, 4, 0, 0);
            p->unk1D5 = 0xE6;
            break;
        case 0x76:
            p->unk1D5 = 0xDC;
            break;
        case 0x7A:
            p->unk1D5 = 0xDC;
            break;
        case 0x7B:
            p->unk1D5 = 0xDC;
            break;
        case 0x7C:
            p->unk1D5 = 0xC8;
            break;
        case 0xA9:
            switch (func_09C1B720(D_09CFB898, p->unk1E6)) {
            case 0:
                p->unk4EE = 2;
                func_09ABD108_lobby_task((UnkObj_A *)p, 0x418, 4, 0, 0);
                p->unk1D5 = 0xCD;
                break;
            default:
                p->unk1D5 = 0xC8;
                break;
            }
            break;
        default:
            p->unk1D5 = 0xC8;
            break;
        }
        break;
    case 0x6B:
        if (!(p->unk80.unk10[0].unk2C & 1) && func_09A9F6B0_lobby_task((Unk09B22D70 *)m, (UnkObj_A *)p) == 1) {
            p->unk414 = 16;
            p->unk1D5 = 0x68;
        }
        break;
    case 0x6C:
        if (func_09A9F6B0_lobby_task((Unk09B22D70 *)m, (UnkObj_A *)p) == 1) {
            p->unk414 = 16;
            p->unk1D5 = 0x6A;
        }
        break;
    case 0xC8:
        next_anim(p);
        break;
    case 0xCD:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09ABD108_lobby_task((UnkObj_A *)p, 0x431, 4, 0, 0);
            p->unk1D5 = 0xC8;
        }
        break;
    case 0xD2:
        S16((char *)p, 0x504) = 10;
        S16((char *)p, 0x320) = p->unk4D2 - p->unk1F4;
        p->unk502 = S16((char *)p, 0x320) / 10;
        p->unk1D5++;
        break;
    case 0xD3:
        p->unk1F4 += p->unk502;
        if (--S16((char *)p, 0x504) <= 0) {
            p->unk1D5++;
        }
        break;
    case 0xD4:
        next_anim(p);
        p->unk1D5++;
        break;
    case 0xDC:
        func_09ABEBF0_lobby_task((UnkObj_A *)p, S8((char *)p, 0x1D6));
        break;
    case 0xE6:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            next_anim(p);
        }
        break;
    }
    if (p->unk4EF == 0xA9) {
        switch (func_09C1B720(D_09CFB898, p->unk1E6)) {
        case 5:
            if (p->unk324 == 0x450) {
                if (!(p->unk80.unk10[0].unk2C & 1)) {
                    func_09ABD108_lobby_task((UnkObj_A *)p, 0x451, 4, 0, 0);
                    p->unk1D6++;
                }
            } else {
                if (in_range(p, 0.0f, 524.0f) == 1) {
                    p->unk4EE = 3;
                } else if (in_range(p, 524.0f, 580.0f) == 1) {
                    p->unk4EE = 1;
                } else if (in_range(p, 580.0f, 583.0f) == 1) {
                    p->unk4EE = 3;
                } else if (in_range(p, 583.0f, 587.0f) == 1) {
                    p->unk4EE = 1;
                } else if (in_range(p, 587.0f, 591.0f) == 1) {
                    p->unk4EE = 3;
                } else if (in_range(p, 591.0f, 838.0f) == 1) {
                    p->unk4EE = 1;
                } else {
                    p->unk4EE = 3;
                }
                if (!(p->unk80.unk10[0].unk2C & 1)) {
                    func_09ABD108_lobby_task((UnkObj_A *)p, 0x450, 4, 0, 0);
                    p->unk4EE = 3;
                    p->unk1D6--;
                }
            }
            break;
        case 3:
            if (p->unk324 == 0x44C) {
                for (i = 0; D_09B08838_lobby_task[i] >= 0.0f; i++) {
                    if (at_frame(p, D_09B08838_lobby_task[i]) == 1) {
                        func_08865F24((UnkObj_A *)p, &pos, 0xA);
                        vec_copy(&D_09B087C0_lobby_task, &off);
                        vec_rot_y(&off, ANG(p->unk1F4));
                        vec_add(&pos, &off);
                        pos.x += 15.0f * func_088526F8(D_089CC438);
                        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
                        s = 0.8f + 0.4f * func_088526B4(D_089CC438);
                        vec_set(&scl, s, s, 1.0f, 0.0f);
                        func_09CAE3D0(0x210D, &D_09D19760->unk19040[0], &D_09D19760->unk19460[0], 0x23, 0xA, &pos, &ang, &scl,
                                      D_09B087D0_lobby_task, D_09B08818_lobby_task);
                    }
                }
            }
            break;
        }
    }
}
