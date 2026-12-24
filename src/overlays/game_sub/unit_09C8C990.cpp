/* unit_09C8C990: 0x09C8C990-0x09C8E398, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C8C990_game_sub.
 * Owns the jump table jtbl_09CFA860_game_sub (34 words) in its .rodata and
 * the pointer-to-member constant D_09CF23D8_game_sub {0, 0x20, 0} (12 bytes,
 * split by splat as D_09CF23D8 + D_09CF23E0) in its .data.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#pragma optimize_for_size off
/* func_09C8C990_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Initialises an effect object by
 * kind (byte at +0x24): adjusts its angle at +0x3A from the owner entity
 * (bone matrix yaw through the VFPU atan2 inline, as in unit_09C73858),
 * then sets up n = D_09CF2160_game_sub[kind] 0x40-byte entries from +0x60
 * with random angles and scales. Structure and member names are hypotheses.
 */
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

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();

struct Owner {
    char pad0[0x1E8];
    u8 type;            /* 0x1E8 */
    char pad1E9[0xB];
    s32 w1F4;           /* 0x1F4 */
    char pad1F8[8];
    Vec pos;            /* 0x200 */
};

struct Ent {
    char pad0[0x10];
    Vec pos;            /* 0x10 */
    u8 b20;             /* 0x20 */
    u8 b21;             /* 0x21 */
    char pad22[2];
    f32 f24;            /* 0x24 */
    s16 h28;            /* 0x28 */
    s16 h2A;            /* 0x2A */
    s16 h2C;            /* 0x2C */
    char pad2E[2];
    f32 f30;            /* 0x30 */
    char *obj;          /* 0x34 */
    char pad38[8];
};

struct Obj {
    void *vtbl;         /* 0x00 */
    char pad4[8];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    u32 w20;            /* 0x20 */
    u8 kind;            /* 0x24 */
    char pad25[4];
    u8 b29;             /* 0x29 */
    u8 b2A;             /* 0x2A */
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40[0xC];
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[10];        /* 0x60 */
    u32 w2E0;           /* 0x2E0 */
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s8 D_089AA1C8[];
extern s16 D_09CF2160_game_sub[];
extern s16 *D_09CF21F0_game_sub[];
extern f32 D_09CF14B8_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(Owner *, s32);
extern u8 func_09C57070_game_sub(u8);
extern void func_09B62FD0(Unk09C18FD0 *, Obj *, s32);
extern void func_09B63338(Unk09C18FD0 *, Obj *, s32);
extern void func_09ACB3E0(Owner *, s32, s32, s32, s32, Vec *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void to_world(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        lv.q C230, 0x30(mtx)
        vcst.s S003, 0
        vtfm3.t C000, E200, C100
        vadd.t C000, C000, C230
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    dst->w = w;
    dst->z = z;
    dst->y = y;
    dst->x = x;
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

#define RND() func_088900C4(D_08A631A0, 1)
#define ANG(k) ((s32)(0.5f + 65536.0f * ((k) * (0.001f * (f32)((RND() & 0x3FF) - 0x200))) / 360.0f) & 0xFFFF)

void func_09C8C990_game_sub(Obj *o) {
    s16 n;
    s16 *tbl;
    Ent *e;
    s16 i;
    u8 f;
    Mtx m;

    o->h38 = 0;
    n = D_09CF2160_game_sub[o->kind];
    tbl = D_09CF21F0_game_sub[o->kind];
    e = o->ent;
    if (o->b2B & 0x80) {
        o->b2B ^= 0x80;
        f = 0;
    } else {
        f = 1;
    }
    if (o->owner != 0) {
        o->h3A = o->owner->w1F4;
        if (o->b2A != 1) {
            switch (o->kind) {
            case 0:
            case 1:
            case 9:
            case 0xB:
            case 0xE:
            case 0x12:
            case 0x13:
                switch (o->owner->type) {
                case 2:
                case 0x24:
                case 0x47:
                    if (f) {
                        switch (o->kind) {
                        case 1:
                            func_09B63338(D_09C18FD0, o, 0x15);
                            break;
                        }
                    }
                    break;
                case 1:
                case 0x2A:
                case 0x25:
                case 6:
                case 0x26:
                case 8:
                case 0xB:
                case 0x29:
                case 0x31:
                case 0xE:
                case 0x2B:
                case 0xF:
                case 0x2D:
                case 0x11:
                case 0x2F:
                case 0x14:
                case 0x27:
                case 0x15:
                case 0x2E:
                case 0x16:
                case 0x1A:
                case 0x2C:
                case 0x22:
                case 0x28:
                case 0x4E:
                case 0x52:
                    if (f) {
                        switch (o->kind) {
                        case 1:
                            if (func_09C57070_game_sub(o->owner->type) == 0) {
                                func_09B62FD0(D_09C18FD0, o, 0x21);
                            } else if (o->owner->type == 0x52) {
                                func_09B62FD0(D_09C18FD0, o, 0x36);
                            } else {
                                func_09B62FD0(D_09C18FD0, o, 0x2C);
                            }
                            break;
                        case 9:
                            if (func_09C57070_game_sub(o->owner->type) == 0) {
                                func_09B62FD0(D_09C18FD0, o, 0x27);
                            } else {
                                func_09B62FD0(D_09C18FD0, o, 0x2E);
                            }
                            break;
                        case 0xB:
                            if (func_09C57070_game_sub(o->owner->type) == 0) {
                                func_09B62FD0(D_09C18FD0, o, 0x26);
                            } else if (o->owner->type == 0x52) {
                                func_09B62FD0(D_09C18FD0, o, 0x35);
                            } else {
                                func_09B62FD0(D_09C18FD0, o, 0x2D);
                            }
                            break;
                        }
                    }
                    break;
                }
                break;
            case 2:
            case 3:
                switch (o->b2B) {
                case 0x1B:
                case 0x1C:
                case 0x21:
                case 0x22:
                case 0x23:
                case 0x24:
                case 0x1E:
                case 0x2B:
                case 0x2F:
                    o->h3A += 0x8000;
                    break;
                }
                break;
            case 7:
                o->f3C *= 0.7f + 0.0002f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
                break;
            case 0xA:
                switch (o->owner->type) {
                case 2:
                case 0x24:
                case 0x47:
                    if (f) {
                        func_09B63338(D_09C18FD0, o, 0x15);
                    }
                    switch (o->b2B) {
                    case 0xB:
                    case 0x30:
                        o->h3A += 0x8000;
                        break;
                    }
                    break;
                case 1:
                case 0x2A:
                case 0x25:
                case 6:
                case 0x26:
                case 8:
                case 0xB:
                case 0x29:
                case 0x31:
                case 0xE:
                case 0x2B:
                case 0xF:
                case 0x2D:
                case 0x11:
                case 0x2F:
                case 0x14:
                case 0x27:
                case 0x15:
                case 0x2E:
                case 0x16:
                case 0x1A:
                case 0x2C:
                case 0x22:
                case 0x28:
                case 0x4E:
                case 0x52:
                    if (f) {
                        if (func_09C57070_game_sub(o->owner->type) == 0) {
                            func_09B62FD0(D_09C18FD0, o, 0x20);
                        } else {
                            func_09B62FD0(D_09C18FD0, o, 0x30);
                        }
                    }
                    break;
                }
                break;
            case 0x19: {
                Vec v;
                Vec out;

                o->b29 = func_088900C4(D_08A631A0, 1) & 1;
                o->b2A = o->owner->type;
                if (o->b2A == 2 || o->b2A == 0x24 || o->b2A == 0x47) {
                    mtx_copy(&m, func_08865F68(o->owner, 0x33));
                } else {
                    mtx_copy(&m, func_08865F68(o->owner, 0x24));
                }
                vec_set(&v, 0.0f, 0.0f, 1.0f, 1.0f);
                to_world(&m, &v, &out);
                o->h3A = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-(out.z - *(f32 *)((char *)&m + 0x38)), out.x - *(f32 *)((char *)&m + 0x30)) / 6.2831855f) + 0x4000;
                break;
            }
            case 0x1A:
            case 0x1F: {
                Vec v;
                Vec out;

                o->b2A = o->owner->type;
                if (o->b2A == 2 || o->b2A == 0x24 || o->b2A == 0x47) {
                    mtx_copy(&m, func_08865F68(o->owner, 0x33));
                } else {
                    mtx_copy(&m, func_08865F68(o->owner, 0x24));
                    if (o->b2A == 0x16) {
                        o->b29 = 1;
                    }
                }
                vec_set(&v, 0.0f, 0.0f, 1.0f, 1.0f);
                to_world(&m, &v, &out);
                o->h3A = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-(out.z - *(f32 *)((char *)&m + 0x38)), out.x - *(f32 *)((char *)&m + 0x30)) / 6.2831855f) + 0x4000;
                break;
            }
            case 0x1D: {
                Owner *ow = o->owner;
                u8 c;

                switch (o->b2B) {
                case 0:
                case 1:
                    c = (u8)((o->w20 & 0xFF000000) >> 24);
                    func_09ACB3E0(ow, 0x1C, D_089AA1C8[ow->type], 0x60, c, &o->pos, 1);
                    break;
                case 2:
                    c = (u8)((o->w20 & 0xFF000000) >> 24);
                    func_09ACB3E0(ow, 0x25, D_089AA1C8[ow->type], 0x60, c, &o->pos, 1);
                    break;
                }
                break;
            }
            case 0x1E:
                if ((s32)((o->w2E0 & 1) != 0) == 1) {
                    o->h3A += 0x8000;
                }
                break;
            }
        }
    }
    for (i = 0; i < n; i++, e++) {
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x14, 0);
        if (e->obj != 0) {
            func_09C56DF8_game_sub(e->obj, o);
            e->obj[0x20] = i;
        }
        if (tbl != 0) {
            e->h28 = tbl[i];
        } else {
            e->h28 = 0;
        }
        e->f30 = o->f3C;
        e->b21 = 0;
        switch (o->kind) {
        case 0:
            e->b20 = i;
            e->h2A = RND();
            e->h2C = (RND() & 0x1F) - 0xA;
            break;
        case 1:
            e->b20 = i;
            e->h2A = RND();
            e->h2C = ANG(0.15f);
            e->f30 = 10.0f * o->f3C;
            break;
        case 2:
        case 3:
        case 0x1E:
            e->h2A = RND();
            if (i < 2) {
                e->b20 = 0;
                e->h2C = ANG(0.4f);
            } else {
                e->b20 = 1;
                if (o->b2A == 1) {
                    e->f30 = e->f30 * 0.4f;
                }
                e->h2C = ANG(0.1f);
            }
            break;
        case 4:
            e->h2A = RND();
            if (i == 0) {
                e->b20 = 0;
                e->h2C = ANG(0.3f);
            } else {
                e->b20 = 1;
                e->h2C = ANG(0.1f);
            }
            break;
        case 5:
            e->h2A = RND();
            if (i < 5) {
                e->b20 = 0;
                e->h2C = ANG(0.4f);
            } else {
                e->b20 = 1;
                e->h2C = ANG(0.1f);
            }
            break;
        case 6:
            e->b20 = RND() & 1;
            e->f30 = 0.8f + 0.00020000001f * (f32)(RND() & 0x3FF);
            e->h2A = RND();
            break;
        case 7:
        case 0x11:
            e->b20 = 0;
            e->h2A = RND();
            break;
        case 8:
            e->b20 = i;
            e->h2A = RND();
            break;
        case 9:
            e->b20 = i;
            e->h2A = RND();
            e->h2C = ANG(0.1f);
            e->f30 = 0.8f + 0.00020000001f * (f32)(RND() & 0x3FF);
            break;
        case 0xA:
        case 0x12:
            if (o->kind == 0x12) {
                e->h28 = i * -3;
                e->b20 = 0;
            } else {
                e->h28 = 0;
                e->b20 = i;
            }
            e->h2A = RND();
            if (i == 0) {
                e->h2C = ANG(0.1f);
            } else {
                e->h2C = ANG(0.03f);
            }
            e->f30 = o->f3C * (0.8f + 0.00040000002f * (f32)(RND() & 0x3FF));
            break;
        case 0xB:
            e->b20 = i;
            e->h2A = RND();
            e->h2C = ANG(0.15f);
            break;
        case 0xC:
            e->h2A = 0;
            e->h2C = 0;
            break;
        case 0xD:
        case 0x20:
            e->h2A = RND();
            e->h2C = 0;
            break;
        case 0x13:
            e->b20 = i;
            e->h2A = RND();
            e->h2C = ANG(0.1f);
            break;
        case 0xE:
        case 0xF:
            e->b20 = i;
            e->h2A = RND();
            break;
        case 0x10:
            e->h28 = -i * 2;
            e->b20 = RND() & 1;
            e->h2A = 0;
            e->f30 = 0.8f + 0.00030000001f * (f32)(RND() & 0x3FF);
            break;
        case 0x14:
            e->b20 = i;
            e->h2A = RND();
            if (i < 2) {
                e->h2C = (RND() & 0x1FF) - 0x100;
            } else {
                e->h2C = (u8)RND() - 0x80;
            }
            e->f30 = o->f3C * (0.8f * D_09CF14B8_game_sub[i]);
            break;
        case 0x15:
        case 0x21:
            e->h28 = -i;
            e->h2A = RND();
            e->h2C = (u8)RND() - 0x80;
            e->b20 = i;
            e->b21 = 1;
            e->f30 = o->f3C * (1.0f + 0.00050000002f * (f32)(RND() & 0x3FF));
            break;
        case 0x19:
            e->b20 = i;
            e->h28 = -i;
            e->b21 = 1;
            e->f24 = 1.0f;
            e->h2A = RND();
            e->h2C = ANG(0.2f);
            e->f30 = o->f3C * (0.8f + 0.00070000003f * (f32)(RND() & 0x3FF));
            vec_copy(&o->owner->pos, &e->pos);
            break;
        case 0x1A:
        case 0x1F:
            e->b20 = RND() & 1;
            e->b21 = 1;
            e->f24 = 1.0f;
            e->h2A = RND();
            e->h2C = (RND() & 0x3FF) - 0x200;
            e->f30 = o->f3C * (1.0f + 0.00080000004f * (f32)(RND() & 0x3FF));
            break;
        case 0x1C:
            e->h2A = RND();
            e->f30 = 1.2f;
            e->h2C = (s32)(0.5f + 65536.0f * (0.001f * (f32)((RND() & 0x3FF) - 0x200)) / 360.0f) & 0xFFFF;
            break;
        case 0x1D:
            e->h28 = -i * 4;
            e->h2A = RND();
            e->h2C = (RND() & 0x3FF) - 0x200;
            e->b20 = i;
            e->b21 = 1;
            e->f30 = o->f3C * (1.5f + 0.00050000002f * (f32)(RND() & 0x3FF));
            break;
        }
    }
    if (o->kind == 0x16 || o->kind == 0x19) {
        ((C *)o)->v6();
    }
    {
        PMF pm = &C::v6;
        if (pm) {
            o->pm = pm;
        }
    }
}

}
