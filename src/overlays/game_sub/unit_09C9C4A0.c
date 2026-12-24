/* unit_09C9C4A0: 0x09C9C4A0-0x09C9F0B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C4A0_game_sub.
 * Owns four jump tables (split by splat into .data): jtbl_09CFACA0_game_sub
 * (7 words + 1 pad), jtbl_09CFACC0_game_sub (9 words + 1 pad),
 * jtbl_09CFACE8_game_sub (46 words) and jtbl_09CFADA0_game_sub (43 words +
 * 1 pad); the compiler emits each in its own .rodata section, in address
 * order (ACA0, ACC0, ACE8, ADA0), without the pad words.
 *
 * Initialises an effect object by kind (byte at +0x24): places it from an
 * owner bone matrix or the owner's state, then sets up
 * n = D_09CF5BA8_game_sub[kind] 0x60-byte entries from +0x60, each with a
 * child created by func_09C336F0_game_sub. Speed setting. Matching notes:
 * the loop float constants are hoisted by the compiler (stack and $f20-$f31);
 * a one-case switch for `beql K` + `b` tests; `case 2: case 3: case 4:` for a
 * `beql 4` to the join with the body store in its slot; the effect colour
 * byte as a block-scoped u8. Structure and member names are hypotheses.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Owner {
    char pad0[0x1E8];
    u8 type;            /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;           /* 0x1F4 */
    char pad1F8[0x220 - 0x1F8];
    f32 f220;           /* 0x220 */
    char pad224[0x2CC - 0x224];
    f32 f2CC;           /* 0x2CC */
    char pad2D0[0x638 - 0x2D0];
    u32 w638;           /* 0x638 */
} Owner;

typedef struct Ent {
    u8 b0;              /* 0x00 */
    u8 b1;              /* 0x01 */
    s16 h2;             /* 0x02 */
    u16 h4;             /* 0x04 */
    u16 h6;             /* 0x06 */
    s16 h8;             /* 0x08 */
    s16 hA;             /* 0x0A */
    s16 hC;             /* 0x0C */
    s16 hE;             /* 0x0E */
    u8 b10;             /* 0x10 */
    u8 b11;             /* 0x11 */
    char pad12[2];
    f32 f14;            /* 0x14 */
    f32 f18;            /* 0x18 */
    f32 f1C;            /* 0x1C */
    char pad20[0x10];
    Vec pos;            /* 0x30 */
    char pad40[0x10];
    char *obj;          /* 0x50 */
    char pad54[0xC];
} Ent;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    u32 w20;            /* 0x20 */
    u8 kind;            /* 0x24 */
    char pad25[4];
    u8 b29;             /* 0x29 */
    u8 b2A;             /* 0x2A */
    u8 b2B;             /* 0x2B */
    char pad2C[0xE];
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    u8 b40;             /* 0x40 */
    char pad41[0x1F];
    Ent ent[10];        /* 0x60 */
    char pad420[0x40];
    u8 b460;            /* 0x460 */
    char pad461[3];
    u16 h464;           /* 0x464 */
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern s8 D_089AA1C8[];
extern s16 D_09CF5BA8_game_sub[];
extern s16 D_09CF3878_game_sub[];
extern f32 D_09CF3890_game_sub[];
extern f32 D_09CF38B8_game_sub[];
extern s16 D_09CF39F8_game_sub[];
extern s16 D_09CF3BB8_game_sub[];
extern f32 D_09CF3BC0_game_sub[];
extern f32 D_09CF3E60_game_sub[];
extern s16 D_09CF4030_game_sub[];
extern s16 D_09CF4788_game_sub[];
extern u8 D_09CF4A98_game_sub[];
extern s16 D_09CF4C20_game_sub[];
extern u8 D_09CF4E20_game_sub[];
extern u16 D_09CF4E30_game_sub[];
extern s16 D_09CF4E60_game_sub[];
extern s16 D_09CF4E70_game_sub[];
extern s16 D_09CF5128_game_sub[];
extern u8 D_09CF5130_game_sub[];
extern s16 D_09CF5138_game_sub[];
extern s16 D_09CF5228_game_sub[];
extern u8 D_09CF5230_game_sub[];
extern s16 D_09CF5238_game_sub[];
extern s16 D_09CF54F0_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern Mtx *func_08865F68(Owner *, s32);
extern void func_08865F24(Owner *, Vec *, s16);
extern s32 func_08866284(Owner *);
extern void func_09ACB3E0(Owner *, s32, s32, s32, u8, Vec *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);
extern void func_09CA6018_game_sub(Obj *);
extern void func_09CA67C8_game_sub(Obj *, Vec *);
extern void func_09CA68E8_game_sub(Obj *, s16, s16, s16 *);
extern void func_09CA6868_game_sub(Obj *, Ent *, f32);
extern void func_09CA56C0_game_sub(Obj *, Ent *);
extern void func_09CA5DA0_game_sub(Obj *, Ent *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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

#define RND() func_088900C4(D_08A631A0, 1)
#define FRND() func_088526B4(D_089CC438)
#define SRND() func_088526F8(D_089CC438)
#define ANG(x) ((s32)(0.5f + 65536.0f * (x) / 360.0f) & 0xFFFF)
#define RAD(a) (6.2831855f * (360.0f * (f32)(a) / 65536.0f / 360.0f))

#define PLACE(id, ox, oy, oz)                    \
    m = func_08865F68(ow, id);                   \
    off.x = ox;                                  \
    off.y = oy;                                  \
    off.z = oz;                                  \
    vec_xform(m, &off, &off);                    \
    base.x = m->r[3].x;                          \
    base.y = m->r[3].y;                          \
    base.z = m->r[3].z;                          \
    vec_add(&base, &off, &o->pos)

#define EFFECT(id, n)                                                         \
    {                                                                         \
        u8 c = (o->w20 & 0xFF000000) >> 24;                                   \
        func_09ACB3E0(ow, id, D_089AA1C8[ow->type], func_08866284(o->owner),  \
                      c, &o->pos, n);                                         \
    }


void func_09C9C4A0_game_sub(Obj *o) {
    s16 arr[4];
    Vec base;
    Vec off;
    f32 scale;
    f32 savedY;
    Owner *ow;
    Ent *e;
    Mtx *m;
    s16 n;
    s16 i;
    s16 k;
    s16 j;
    s32 t;
    u16 bits;

    n = D_09CF5BA8_game_sub[o->kind];
    ow = o->owner;
    e = o->ent;
    switch (o->kind) {
    case 3:
        m = func_08865F68(ow, 0x25);
        o->pos.x = m->r[3].x;
        o->pos.y = m->r[3].y;
        o->pos.z = m->r[3].z;
        break;
    case 4:
        vec_copy(&o->pos, &base);
        vec_copy(&e->pos, &o->pos);
        base.x += (f32)((RND() & 0x1FF) - 0x100);
        base.y += (f32)((RND() & 0x1FF) - 0x100);
        base.z += (f32)((RND() & 0x1FF) - 0x100);
        break;
    case 5:
    case 6:
    case 14:
    case 41:
        bits = RND();
        break;
    case 7:
        PLACE(0x12, 0.0f, -70.0f, 42.0f);
        bits = RND();
        switch (o->owner->type) {
        case 0x33:
        default:
            o->b2A = 0;
            break;
        case 0x34:
        case 0x55:
            o->b2A = 1;
            break;
        case 0x54:
            o->b2A = 2;
            break;
        }
        break;
    case 8:
        PLACE(0x12, 0.0f, -60.0f, 45.0f);
        o->h3A = o->owner->w1F4;
        break;
    case 9:
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 330.0f * o->f3C;
        vec_rot_y(&off, RAD(o->h3A));
        vec_add(&o->pos, &off, &o->pos);
        break;
    case 10:
    case 18:
        PLACE(0x25, 0.0f, -60.0f, 150.0f);
        o->h3A += (s16)o->owner->w1F4;
        break;
    case 12:
        o->b29 = 1;
        o->b2A = 0;
        o->b2B = 0;
        o->b40 = 0;
        o->h3A = (ow->w638 & 0x20) != 0;
        o->f3C = o->owner->f220;
        break;
    case 13:
        switch (ow->type) {
        case 0x36:
        case 0x3C:
        default:
            o->b2A = 0;
            m = func_08865F68(o->owner, 0x27);
            off.x = 0.0f;
            off.y = 0.0f;
            off.z = 100.0f;
            break;
        case 0x40:
        case 0x41:
            o->b2A = 1;
            m = func_08865F68(o->owner, 0x27);
            off.x = 0.0f;
            off.y = 0.0f;
            off.z = 100.0f;
            break;
        case 0x3B:
            o->b2A = 2;
            m = func_08865F68(o->owner, 0x29);
            off.x = 0.0f;
            off.y = 0.0f;
            off.z = 30.0f;
            break;
        case 0x44:
            o->b2A = 3;
            m = func_08865F68(o->owner, 0xB);
            off.x = 0.0f;
            off.y = -10.0f;
            off.z = 20.0f;
            break;
        }
        vec_xform(m, &off, &off);
        base.x = m->r[3].x;
        base.y = m->r[3].y;
        base.z = m->r[3].z;
        vec_add(&base, &off, &o->pos);
        bits = RND();
        break;
    case 15:
    case 17:
    case 44:
    case 45:
        o->b2B = 0;
        break;
    case 16:
        m = func_08865F68(ow, 1);
        o->pos.x = m->r[3].x;
        o->pos.y = m->r[3].y;
        o->pos.z = m->r[3].z;
        o->pos.y = o->owner->f2CC;
        o->h3A = o->owner->w1F4;
        bits = RND();
        break;
    case 19:
        PLACE(0x1C, 0.0f, -80.0f, 0.0f);
        o->h3A = o->owner->w1F4;
        savedY = o->owner->f2CC;
        break;
    case 20:
        PLACE(0x1C, 0.0f, -50.0f, 0.0f);
        EFFECT(0x25, 3);
        break;
    case 21:
        PLACE(1, 0.0f, 100.0f, -30.0f);
        EFFECT(0x25, 3);
        EFFECT(0x18, 3);
        break;
    case 23:
        PLACE(0x11, 0.0f, -110.0f, 80.0f);
        o->h3A = o->owner->w1F4;
        break;
    case 24:
        func_08865F24(ow, &o->pos, 4);
        o->pos.y -= 100.0f;
        o->h3A = o->owner->w1F4;
        bits = RND();
        EFFECT(0x3C, 8);
        break;
    case 25:
        func_09CA6018_game_sub(o);
        break;
    case 26:
        func_09CA6018_game_sub(o);
        break;
    case 28:
        PLACE(0x1F, 0.0f, 0.0f, 100.0f);
        o->h464 += (u16)((RND() & 0x3FF) - 0x200);
        o->h3A += (s16)((RND() & 0x3FF) - 0x200);
        break;
    case 29:
        o->b29 = 0;
        o->b2A = 0;
        o->b2B = 0;
        o->b40 = 0;
        o->f3C = o->owner->f220;
        o->h3A = 0;
        break;
    case 32:
    case 33:
        func_09CA68E8_game_sub(o, 4, 4, arr);
        k = 0;
        break;
    case 34:
        vec_copy(&o->pos, &base);
        o->pos.y = ow->f2CC;
        break;
    case 37:
        PLACE(0x13, 0.0f, -50.0f, 60.0f);
        break;
    case 39:
        func_08865F24(ow, &o->pos, 0x10);
        bits = RND();
        break;
    case 40:
        func_09CA67C8_game_sub(o, &o->pos);
        if (o->b2B == 0) {
            EFFECT(0x36, 10);
        } else {
            EFFECT(0x37, 10);
        }
        bits = RND();
        break;
    case 42:
        PLACE(0x12, 0.0f, -60.0f, 75.0f);
        o->h3A = o->owner->w1F4;
        break;
    case 43:
        off.x = 0.0f;
        off.y = 0.0f;
        off.z = 450.0f * o->f3C;
        vec_rot_y(&off, RAD(o->h3A));
        vec_add(&o->pos, &off, &o->pos);
        break;
    }

    for (i = 0; i < n; i++, e++) {
        e->h2 = 0;
        e->b0 = i;
        e->b1 = 0;
        e->f14 = o->f3C;
        e->b10 = 1;
        e->b11 = 1;
        e->h4 = 0;
        e->h6 = 0;
        e->h8 = 0;
        e->hA = 0;
        e->hC = 0;
        e->hE = 0;
        switch (o->kind) {
        case 1:
            vec_copy(&o->pos, &e->pos);
            e->h2 = -D_09CF3878_game_sub[i];
            e->pos.y += D_09CF3890_game_sub[i];
            e->f14 *= D_09CF38B8_game_sub[i];
            switch (i) {
            case 0:
                e->b0 = 0;
                e->h8 = RND() & 0xFFFF;
                e->b10 = 0;
                break;
            case 1:
                e->b0 = 1;
                e->b10 = 0;
                break;
            case 2:
            case 3:
                e->b0 = 2;
                e->h4 = RND() & 0xFFFF;
                e->h6 = RND() & 0xFFFF;
                e->h8 = RND() & 0xFFFF;
                e->hA = (RND() & 0x1FF) - 0x100;
                e->hC = (RND() & 0x1FF) - 0x100;
                e->hE = (RND() & 0x1FF) - 0x100;
                e->b11 = 0;
                break;
            case 4:
            case 5:
                e->b0 = 3;
                e->h8 = RND() & 0xFFFF;
                e->hE = (RND() & 0x1FF) - 0x100;
                break;
            case 6:
            case 7:
            case 8:
                e->b0 = 4;
                e->h8 = RND() & 0xFFFF;
                e->hE = (RND() & 0xFF) - 0x80;
                e->b10 = 1;
                e->pos.x += 75.0f * SRND();
                e->pos.y += 35.0f * SRND();
                e->pos.z += 25.0f * SRND();
                e->b10 = 0;
                break;
            }
            break;
        case 2:
            vec_copy(&o->pos, &e->pos);
            e->h2 = -D_09CF39F8_game_sub[i];
            switch (i) {
            case 0:
            case 1:
            case 2:
                e->b0 = 0;
                e->h4 = RND() & 0xFFFF;
                e->h6 = RND() & 0xFFFF;
                e->h8 = RND() & 0xFFFF;
                e->hA = (RND() & 0x3F) - 0x20;
                e->hC = (RND() & 0x3F) - 0x20;
                e->hE = (RND() & 0x3F) - 0x20;
                e->b11 = 0;
                break;
            case 3:
                e->b0 = 1;
                break;
            case 4:
                e->b0 = 2;
                break;
            }
            break;
        case 3:
            vec_copy(&o->pos, &e->pos);
            e->h8 = RND();
            e->hE = 0xB61;
            e->b11 = 0;
            break;
        case 4:
            vec_copy(&base, &e->pos);
            e->h8 = RND();
            e->hE = (RND() & 0xFF) - 0x80;
            e->f14 *= 0.8f + 0.4f * FRND();
            break;
        case 5:
        case 6:
        case 41:
            e->b0 = D_09CF3BB8_game_sub[i];
            vec_copy(&o->pos, &e->pos);
            e->pos.y += o->f3C * D_09CF3BC0_game_sub[i];
            if (o->b460 == 0x54) {
                e->b10 = 2;
            }
            switch (e->b0) {
            case 0:
                e->b11 = 0;
                e->h6 = RND();
                break;
            default:
            case 1:
                e->h2 = -(i - 1) * 2;
                e->h8 = RND();
                e->hE = 0x32;
                if (bits & (1 << i)) {
                    e->hE = -e->hE;
                }
                e->f18 = 10.0f;
                break;
            }
            break;
        case 7:
            if (i <= 0) {
                e->b0 = 0;
                e->hE = bits & 1;
            } else {
                t = i - 1;
                e->b0 = ((bits >> i) & 1) + 1;
                e->f14 *= 1.0f - 0.16f * (f32)t;
                e->f18 = e->f14 * ((70.0f + 20.0f * FRND()) / 8.0f);
                e->h2 = t * -5;
            }
            vec_copy(&base, &e->pos);
            e->h8 = RND();
            break;
        case 8:
            vec_copy(&o->pos, &e->pos);
            if (i <= 0) {
                e->b0 = 0;
                e->h2 = -1;
                e->b11 = 0;
                e->h6 = o->h3A;
                e->f14 *= 0.7f;
            } else if (i < 2) {
                e->b0 = 1;
            } else {
                e->b0 = 2;
                e->hE = 0xB6;
                if (bits & (1 << i)) {
                    e->hE = -e->hE;
                }
                j = i - 2;
                e->h2 = -1 - j * 3;
                off.x = 0.0f;
                off.y = 0.0f;
                off.z = e->f14 * D_09CF3E60_game_sub[j];
                vec_rot_y(&off, RAD(o->h3A));
                vec_add(&e->pos, &off, &e->pos);
                e->f18 = 10.0f;
            }
            e->h8 = RND();
            break;
        case 9:
            vec_copy(&o->pos, &e->pos);
            if (i <= 0) {
                e->b0 = 0;
                e->hE = 0x36;
            } else if (i < 4) {
                e->b0 = 1;
                e->h2 = (s16)(i - 1) * -8;
                func_09CA6868_game_sub(o, e, 150.0f);
                e->f18 = 10.0f;
            } else {
                e->b0 = 2;
                e->h2 = -10 - (s16)(i - 4) * 3;
                func_09CA6868_game_sub(o, e, 300.0f);
            }
            e->h8 = RND();
            break;
        case 10:
            vec_copy(&o->pos, &e->pos);
            e->h2 = -D_09CF4030_game_sub[i];
            if (i <= 0) {
                e->b0 = 0;
                e->h4 = o->h464;
                e->h6 = o->h3A;
                e->b11 = 0;
                e->h8 = RND();
            } else if (i < 2) {
                e->b0 = 1;
            } else {
                e->b0 = 2;
                e->h4 = o->h464 + (u16)(8192.0f * FRND());
                e->h6 = o->h3A;
                e->h8 = RND();
                e->hE = (RND() & 0x7FF) - 0x400;
                e->f18 = -50.0f * o->f3C;
                e->b11 = 0;
            }
            break;
        case 13:
            if (i <= 0) {
                e->b0 = 0;
                e->hE = bits & 1;
            } else {
                t = i - 1;
                e->b0 = ((bits >> i) & 1) + 1;
                e->f14 *= 1.0f - 0.16f * (f32)t;
                e->f18 = e->f14 * ((70.0f + 20.0f * FRND()) / 8.0f);
                e->h2 = t * -5;
            }
            vec_copy(&base, &e->pos);
            e->h8 = RND();
            break;
        case 14:
            switch (i) {
            case 0:
                scale = 0.8f + 0.4f * FRND();
                e->f14 *= scale;
                e->h8 = 0x4000;
                break;
            case 1:
                e->f14 *= scale;
                e->b1 = bits & 3;
                break;
            case 2:
                e->b0 = ((bits >> 2) & 1) + 2;
                e->h6 = o->h3A;
                e->h8 = RND();
                e->hE = ANG((5.0f + 15.0f * FRND()) / 15.0f);
                if (bits & 0x8000) {
                    e->hE = -e->hE;
                }
                e->f18 = (100.0f + 100.0f * FRND()) / 15.0f;
                break;
            }
            vec_copy(&o->pos, &e->pos);
            break;
        case 15:
        case 17:
        case 44:
        case 45:
            func_09CA56C0_game_sub(o, e);
            break;
        case 16:
            vec_copy(&o->pos, &e->pos);
            switch (i) {
            case 0:
                e->b0 = 0;
                e->b11 = 0;
                e->h6 = RND();
                e->hC = ANG(48.0f / (f32)D_09CF4788_game_sub[e->b0]);
                break;
            default:
                e->b0 = 1;
                e->b1 = i & 3;
                vec_copy(&o->pos, &e->pos);
                e->hE = ANG(30.0f / (f32)D_09CF4788_game_sub[e->b0]);
                e->h6 = o->h3A + (e->b1 << 14);
                e->f14 *= 1.5f;
                e->f18 = 120.0f * e->f14;
                break;
            }
            break;
        case 18:
            vec_copy(&o->pos, &e->pos);
            if (i <= 0) {
                e->b0 = 0;
                e->h4 = o->h464;
                e->h6 = o->h3A;
                e->b11 = 0;
                e->h8 = RND();
            } else {
                e->b0 = 1;
            }
            break;
        case 19:
            func_09CA5DA0_game_sub(o, e);
            e->pos.y = savedY;
            break;
        case 20:
            vec_copy(&o->pos, &e->pos);
            e->h8 = RND();
            e->hE = 0x5B;
            bits = RND();
            if (bits & 1) {
                e->hE = -e->hE;
            }
            e->b1 = (bits >> 1) & 1;
            e->f14 *= 0.5f;
            break;
        case 21:
            e->b0 = 0;
            vec_copy(&o->pos, &e->pos);
            e->h2 = -4;
            off.x += (f32)((RND() & 0x3F) - 0x20);
            off.y += (f32)((RND() & 0x1F) - 0x10);
            off.x += (f32)((RND() & 0x3F) - 0x20);
            e->pos.x += off.x;
            e->pos.y += off.y;
            e->pos.z += off.z;
            e->h8 = RND();
            e->hE = 0x5B;
            bits = RND();
            if (bits & 1) {
                e->hE = -e->hE;
            }
            e->b1 = (bits >> 1) & 1;
            break;
        case 22:
            vec_copy(&o->pos, &e->pos);
            e->pos.x += 100.0f * SRND();
            e->pos.y += 100.0f * SRND();
            e->pos.z += 100.0f * SRND();
            e->h8 = RND();
            e->hE = (RND() & 0x1FF) - 0x100;
            e->f14 = 2.5f + 0.5f * FRND();
            e->f18 = 2.0f;
            break;
        case 23:
            vec_copy(&o->pos, &e->pos);
            e->b0 = 0;
            e->h6 = o->h3A;
            e->b11 = 0;
            e->b1 = o->b2B;
            break;
        case 24:
            vec_copy(&o->pos, &e->pos);
            e->b0 = D_09CF4A98_game_sub[i];
            e->b11 = 0;
            e->h6 = o->h3A;
            switch (e->b0) {
            case 1:
                e->h6 += (u16)(bits >> 1);
                if (i & 1) {
                    e->h6 += (u16)0x8000;
                }
                e->hC = -0x2D7;
                break;
            }
            break;
        case 25:
            vec_copy(&o->pos, &e->pos);
            e->h4 = (u16)0xF05C;
            e->h6 = o->h3A;
            e->f14 = 0.2f;
            switch (e->b0) {
            case 0:
                e->b11 = 0;
                e->h8 = RND();
                e->hE = 0x12;
                break;
            case 1:
                break;
            }
            break;
        case 26:
            vec_copy(&o->pos, &e->pos);
            e->h2 = -D_09CF4C20_game_sub[i];
            switch (e->b0) {
            case 0:
                break;
            case 1:
                e->b11 = 0;
                e->h4 = (u16)0xE800;
                e->h6 = o->h3A;
                e->h8 = RND();
                break;
            case 2:
                e->b11 = 0;
                e->h4 = (u16)0xE800;
                e->h6 = o->h3A;
                e->h8 = RND();
                e->hE = 0xAAB;
                break;
            }
            break;
        case 27:
            vec_copy(&o->pos, &e->pos);
            e->h8 = RND();
            e->hE = (RND() & 0xFF) - 0x80;
            e->f14 *= 5.0f + 1.5f * SRND();
            break;
        case 28:
            e->b0 = RND() % 3;
            vec_copy(&o->pos, &e->pos);
            e->h8 = RND();
            e->hE = 0x5B0;
            e->f14 *= 0.8f + 0.2f * FRND();
            break;
        case 29:
            if (i < 2) {
                e->b0 = D_09CF4E20_game_sub[o->b2B];
                e->h2 = o->b2A - D_09CF4E30_game_sub[o->b2B];
                o->b2B++;
            } else {
                e->b0 = 0xFF;
            }
            break;
        case 30:
            e->b11 = 0;
            e->h2 = D_09CF4E60_game_sub[i];
            vec_copy(&o->pos, &e->pos);
            switch (e->b0) {
            case 0:
            case 1:
                e->f18 = 40.0f + 20.0f * SRND();
                e->hC = ANG(20.0f * SRND());
                e->h8 = ANG(360.0f * FRND());
                e->f1C = 30.0f;
                break;
            case 2:
            case 3:
                e->f18 = 15.0f + 10.0f * SRND();
                e->h8 = ANG(360.0f * FRND());
                e->f1C = 20.0f;
                break;
            case 4:
            case 5:
            case 6:
                e->h8 = ANG(360.0f * FRND());
                e->hE = ANG(20.0f * SRND() / (f32)D_09CF4E70_game_sub[e->b0]);
                e->b1 = (RND() % 2) * 14;
                e->pos.x += 100.0f * SRND();
                e->pos.y += 100.0f * SRND();
                e->pos.z += 100.0f * SRND();
                break;
            }
            switch (e->b0) {
            case 0:
            case 1:
                e->f14 = 0.5f + 0.5f * FRND();
                break;
            case 2:
            case 3:
            case 4:
                e->f14 = 1.0f;
                break;

            }
            break;
        case 31:
            e->h8 = RND();
            e->f18 = -10.0f * FRND();
            e->pos.x = o->pos.x + 50.0f * SRND();
            e->pos.y = o->pos.y + 50.0f * SRND();
            e->pos.z = o->pos.z + 50.0f * SRND();
            break;
        case 32:
            vec_copy(&o->pos, &e->pos);
            e->b0 = D_09CF5130_game_sub[i];
            e->h2 = -D_09CF5138_game_sub[i];
            switch (e->b0) {
            case 0:
            case 1:
                e->b11 = 0;
                e->h6 = RND();
                break;
            case 2:
                e->h8 = RND();
                e->b1 = arr[k];
                k++;
                e->f18 = e->f14 * ((300.0f + 100.0f * FRND()) / (f32)D_09CF5128_game_sub[e->b0]);
                break;
            case 3:
                e->b11 = 0;
                break;
            }
            break;
        case 33:
            vec_copy(&o->pos, &e->pos);
            e->b0 = D_09CF5230_game_sub[i];
            e->h2 = -D_09CF5238_game_sub[i];
            switch (e->b0) {
            case 0:
                e->h8 = RND();
                e->hE = 0x1555 / D_09CF5228_game_sub[e->b0];
                if (bits & 1) {
                    e->hE = -e->hE;
                }
                e->b1 = arr[k];
                k++;
                e->f18 = e->f14 * ((400.0f + 100.0f * FRND()) / (f32)D_09CF5228_game_sub[e->b0]);
                break;
            case 1:
                e->h4 = 0x4000;
                e->h8 = RND();
                e->hE = 0x1555 / D_09CF5228_game_sub[e->b0];
                if (bits & 1) {
                    e->hE = -e->hE;
                }
                e->pos.y += 30.0f * e->f14;
                break;
            case 2:
                e->pos.x += 400.0f * SRND();
                e->pos.z += 400.0f * SRND();
                e->h8 = RND();
                break;
            }
            break;
        case 34:
            e->b0 = 0;
            if (o->b2B == 0) {
                if (i > 0) {
                    e->h2 = 40;
                } else {
                    e->h2 = i * -5;
                }
            } else {
                e->h2 = i * -5;
            }
            e->b11 = 0;
            e->f18 = 4.0f;
            break;
        case 35:
            vec_copy(&o->pos, &e->pos);
            e->b0 = RND() & 3;
            e->b11 = 0;
            break;
        case 36:
            vec_copy(&o->pos, &e->pos);
            e->b11 = 0;
            e->h4 = o->h464;
            e->h6 = o->h3A;
            e->h8 = RND();
            break;
        case 37:
            vec_copy(&o->pos, &e->pos);
            switch (e->b0) {
            case 0:
                break;
            case 1:
            case 2:
                e->h4 = o->h464;
                e->h6 = o->h3A;
                break;
            }
            break;
        case 38:
            e->h2 = -D_09CF54F0_game_sub[i];
            switch (e->b0) {
            case 0:
                break;
            case 1:
            case 2:
                e->h4 = o->h464;
                e->h6 = o->h3A;
                e->h8 = RND();
                e->hE = 0xB6;
                e->b11 = 0;
                break;
            }
            break;
        case 39:
            vec_copy(&o->pos, &e->pos);
            e->pos.x += o->f3C * (50.0f * SRND());
            e->pos.z += o->f3C * (50.0f * SRND());
            e->b0 = bits & 1;
            e->h8 = bits;
            e->hE = 0x5B;
            if ((bits >> 1) & 1) {
                e->hE = -e->hE;
            }
            break;
        case 40:
            e->h2 = i * -3;
            e->b0 = (bits >> i) & 1;
            e->h4 = RND();
            e->h6 = RND();
            e->h8 = RND();
            e->b11 = 0;
            break;
        case 42:
            vec_copy(&o->pos, &e->pos);
            if (i <= 0) {
                e->b0 = 0;
                e->h2 = -1;
                e->b11 = 0;
                e->h6 = o->h3A;
                e->f14 *= 0.7f;
            } else if (i < 2) {
                e->b0 = 1;
            } else {
                e->b0 = 2;
                e->hE = 0xB6;
                if (bits & (1 << i)) {
                    e->hE = -e->hE;
                }
                j = i - 2;
                e->h2 = -1 - j * 4;
                off.x = 0.0f;
                off.y = 0.0f;
                off.z = e->f14 * D_09CF3E60_game_sub[j];
                vec_rot_y(&off, RAD(o->h3A));
                vec_add(&e->pos, &off, &e->pos);
                e->f18 = 10.0f;
            }
            e->h8 = RND();
            break;
        case 43:
            vec_copy(&o->pos, &e->pos);
            if (i <= 0) {
                e->b0 = 0;
                e->hE = 0x6D;
                e->f18 = 10.0f;
            } else if (i < 4) {
                e->b0 = 1;
                e->h2 = (s16)(i - 1) * -2;
                func_09CA6868_game_sub(o, e, 150.0f);
                e->f18 = 10.0f;
            } else {
                e->b0 = 2;
                e->h2 = -10 - (s16)(i - 4) * 3;
                func_09CA6868_game_sub(o, e, 300.0f);
            }
            e->h8 = RND();
            break;
        }
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
        if (e->obj != 0) {
            e->obj[0x20] = i;
            *(u32 *)(e->obj + 4) |= 4;
            func_09C56DF8_game_sub(e->obj, o);
        }
    }
}
