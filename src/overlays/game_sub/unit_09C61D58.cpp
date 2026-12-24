/* unit_09C61D58: func_09C61D58_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Initialises the 0x40-byte entries at +0x60 of an effect object according
 * to its kind (byte at +0x24): count from D_09CE8F10_game_sub, random draws
 * (func_088900C4), per-entry record (func_09C336F0_game_sub). Stores pointers
 * to VIRTUAL members at +0x4C: the constants {0, 0x20, 0} and {0, 0x24, 0}
 * are the unit's .data (12 bytes each at 0x09CE9150 and 0x09CE9160).
 * It also owns three jump tables: jtbl_09CF9AD0_game_sub (0x18 bytes, switch
 * on the entry index for kind 6), jtbl_09CF9AE8_game_sub (0x38 bytes, kind
 * switch in the entry loop), jtbl_09CF9B20_game_sub (0x38 bytes, first kind
 * switch). Field and class names are placeholders.
 * Speed setting. Matching notes: the colour field at +0x24 is u32 (with s32
 * the -1 store is not hoisted into a saved register); the table read before
 * the PMF constant; record pointer kept in a local before the test; locals
 * declared in a searched order.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

struct Ent {
    f32 s[3];           /* 0x00 */
    char pad0C[4];
    Vec pos;            /* 0x10 */
    char *child;        /* 0x20 */
    u32 w24;            /* 0x24 */
    f32 f28;            /* 0x28 */
    s16 h2C;            /* 0x2C */
    s16 h2E;            /* 0x2E */
    s16 h30;            /* 0x30 */
    s16 h32;            /* 0x32 */
    s16 h34;            /* 0x34 */
    s16 h36;            /* 0x36 */
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    s16 h3C;            /* 0x3C */
    char pad3E[2];
};

struct Obj {
    char pad00[0xC];
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[6];
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40[8];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[1];         /* 0x60 */
};

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CE8F10_game_sub[];
extern s16 D_09CE8EA0_game_sub[];
extern s16 D_09CE8EC0_game_sub[];
extern s16 D_09CE8ED0_game_sub[];
extern s16 D_09CE8EF0_game_sub[];
u16 func_088900C4(Unk08A631A0 *, s32);
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);
void func_09C648C8_game_sub(Obj *p, Vec *v);
void func_09C62EB8_game_sub(Obj *p);

void func_09C61D58_game_sub(Obj *obj) {
    s16 n;
    s16 i;
    s32 half;
    Ent *e;
    s32 m;
    char *owner;
    char *c;

    PMF pm;

    obj->h38 = 0;
    obj->b2B = 0;
    n = D_09CE8F10_game_sub[obj->kind];
    pm = &C::v6;
    e = obj->ent;
    if (pm) {
        obj->pm = pm;
    }
    owner = obj->owner;
    if (owner != 0 && (u8)(((obj->flags & 2) != 0) ^ 1) == 0) {
        if (n > 0) {
            e->child = 0;
        }
        obj->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                obj->pm = pm;
            }
        }
        return;
    }
    switch (obj->kind) {
    case 0:
    case 6:
        func_09C648C8_game_sub(obj, &obj->pos);
        break;
    case 4:
        obj->h3A = func_088900C4(D_08A631A0, 1);
        obj->f3C -= 0.000400000019f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        break;
    case 7:
        obj->h3A = 2;
        for (i = 0; i < n; i++, e++) {
            e->h36 = i * 240 / 2;
            e->h38 = i * 60 / 2;
            e->f28 = obj->f3C;
            vec_copy(&obj->pos, &e->pos);
            e->w24 = 0xFFFFFFFF;
            e->h30 = func_088900C4(D_08A631A0, 1);
            e->h2C = 0;
            c = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 6, (obj->flags & 4) != 0);
            e->child = c;
            if (c != 0) {
                c[0x20] = i;
                func_09C56DF8_game_sub(e->child, obj);
            }
        }
        return;
    case 8:
        obj->h3A = func_088900C4(D_08A631A0, 1);
        obj->f3C -= 0.000400000019f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        vec_set(&obj->pos, 0.0f, 20.0f, 0.0f, 0.0f);
        break;
    case 10:
        func_09C62EB8_game_sub(obj);
        break;
    case 11:
        obj->h3A = func_088900C4(D_08A631A0, 1);
        obj->f3C = 0.000800000038f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        break;
    case 2:
    case 12:
    case 13:
        break;
    case 1:
    case 3:
    case 5:
    case 9:
    default:
        obj->h3A = *(s32 *)(owner + 0x1F4);
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->h36 = 0;
        e->f28 = obj->f3C;
        vec_copy(&obj->pos, &e->pos);
        e->w24 = 0xFFFFFFFF;
        switch (obj->kind) {
        case 0:
            e->h2E = 0;
            e->h30 = 0;
            if (i == 2) {
                e->h3A = 0;
                e->h32 = 0;
                e->h34 = 0;
                e->h2C = 1;
            } else {
                if ((u32)i < 2) {
                    e->h2C = 0;
                } else {
                    e->h2C = 2;
                }
                e->h3A = 1;
                e->h32 = 0;
                e->h34 = 0;
            }
            break;
        case 1:
            e->h2E = func_088900C4(D_08A631A0, 1);
            e->h30 = func_088900C4(D_08A631A0, 1);
            e->h32 = 0;
            e->h34 = -0x13B0;
            e->h3A = 1;
            e->h2C = i;
            e->h36 = i - i * 4;
            e->f28 += 0.1f * (f32)i;
            break;
        case 2:
            e->h2C = i;
            e->h3A = 0;
            e->h36 = -i * 2;
            break;
        case 3:
        case 12:
        case 13:
            e->f28 = obj->f3C * (1.0f + 0.000200000009f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
            e->h3A = 1;
            switch (obj->kind) {
            case 3:
                e->h2C = i & 1;
                e->h36 = D_09CE8EA0_game_sub[i];
                m = 0x20;
                break;
            case 12:
                e->h2C = (i + 1) & 1;
                e->h36 = D_09CE8ED0_game_sub[i];
                m = 0x80;
                break;
            case 13:
                e->h2C = i & 1;
                e->h36 = D_09CE8EF0_game_sub[i];
                m = 0x20;
                break;
            }
            e->h2E = 0;
            e->h30 = 0;
            if (e->h2C == 0) {
                e->h32 = func_088900C4(D_08A631A0, 1);
                half = m / 2;
                e->pos.x = (f32)((s32)func_088900C4(D_08A631A0, 1) % m - half);
                e->pos.y = (f32)((s32)func_088900C4(D_08A631A0, 1) % m - half);
                e->pos.z = (f32)((s32)func_088900C4(D_08A631A0, 1) % m - half);
            } else {
                e->h32 = 0;
                if (obj->kind == 12) {
                    e->h2C += (s16)((s32)func_088900C4(D_08A631A0, 1) % 2);
                    e->h34 = 0;
                } else {
                    e->h2C += (s16)((s32)func_088900C4(D_08A631A0, 1) % 3);
                    e->h34 = (s32)(0.5f + 65536.0f * (0.00100000005f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)) / 360.0f) & 0xFFFF;
                }
            }
            break;
        case 4:
        case 8:
        case 11:
            e->h2C = i;
            e->h3A = 1;
            e->h36 = D_09CE8EC0_game_sub[i];
            e->h2E = 0;
            e->h30 = 0;
            if (e->h2C == 0) {
                e->h32 = 0;
            } else if (e->h2C == 1) {
                e->h32 = func_088900C4(D_08A631A0, 1);
            } else {
                e->h32 = func_088900C4(D_08A631A0, 1);
                e->h2C += (s16)((s32)func_088900C4(D_08A631A0, 1) % 3);
            }
            e->h34 = 0;
            break;
        case 5:
        case 9:
            e->h2C = i;
            e->s[0] = 1.0f;
            e->s[1] = 1.0f;
            e->s[2] = 1.0f;
            e->h3A = 0;
            e->h36 = 0;
            e->h2E = func_088900C4(D_08A631A0, 1);
            e->h30 = func_088900C4(D_08A631A0, 1);
            e->h32 = func_088900C4(D_08A631A0, 1);
            e->h34 = 0;
            break;
        case 6:
            switch (i) {
            case 0:
            case 1:
            case 2:
            case 3:
                e->h2C = 0;
                e->h36 = -i * 5;
                break;
            case 4:
                e->h2C = 1;
                e->h36 = 0;
                e->w24 = 0xCC5FBFFF;
                break;
            case 5:
                e->h2C = 2;
                e->h36 = -2;
                break;
            }
            e->h32 = 0;
            e->h34 = 0;
            e->h3A = 1;
            e->h3C = 0;
            break;
        case 7:
            break;
        case 10:
            e->h2C = i;
            e->f28 = 0.8f;
            e->h32 = func_088900C4(D_08A631A0, 1);
            e->h34 = 0x222;
            e->h3A = 1;
            break;
        }
        c = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 6, (obj->flags & 4) != 0);
        e->child = c;
        if (c != 0) {
            c[0x20] = i;
            func_09C56DF8_game_sub(e->child, obj);
        }
    }
}
}
