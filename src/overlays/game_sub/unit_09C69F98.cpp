/* unit_09C69F98: 0x09C69F98-0x09C6A39C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C69F98_game_sub.
 * Owns the pointer-to-member constant D_09CE9CD0_game_sub {0, 0x24, 0} in
 * its .data.
 */
#include "unk_game.h"

/* func_09C69F98_game_sub (0x09C69F98, 0x408 bytes), overlay game_sub.ovl.
 * Speed setting. Owns one pointer-to-member constant {0, 0x24, 0} = &C::v7
 * in its .data (D_09CE9CD0_game_sub + D_09CE9CD8_game_sub, 16 bytes).
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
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

struct Child {
    char pad00[4];
    u32 flags;          /* 0x04 */
    char pad08[8];
    Vec pos;            /* 0x10 */
};

struct Ent {
    Child *child;       /* 0x00 */
    char pad04[0xC];
    Vec pos;            /* 0x10 */
    Vec off;            /* 0x20 */
    f32 f30;            /* 0x30 */
    char pad34[4];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    u16 h3C;            /* 0x3C */
    u16 h3E;            /* 0x3E */
};

struct Obj {
    char pad00[0x24];
    u8 kind;            /* 0x24 */
    char pad25[6];
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    char pad3C[0xC];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[1];         /* 0x60 */
};

struct Ofs { Vec a; Vec b; };

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s16 D_09CE9CA0_game_sub[];
extern s16 D_09CE9CA8_game_sub[];
extern s16 D_09CE9CB0_game_sub[];
extern s16 D_09CE9CB8_game_sub[];
extern s16 D_09D1A088_game_sub[];
extern s16 *D_09D1A090_game_sub[];
extern char *D_09CE9C90_game_sub[];
extern Ofs D_09CE9BF0_game_sub[];
void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

void func_09C69F98_game_sub(Obj *obj) {
    s16 n;
    s16 lim;
    s16 step;
    s16 dur;
    s16 *tbl;
    Ent *e;
    s16 i;
    s16 k;
    Vec tmp;

    n = D_09CE9CA0_game_sub[obj->kind];
    lim = D_09CE9CA8_game_sub[obj->kind];
    k = D_09D1A088_game_sub[obj->kind];
    step = D_09CE9CB0_game_sub[obj->kind];
    dur = D_09CE9CB8_game_sub[obj->kind];
    tbl = D_09D1A090_game_sub[obj->kind];
    e = obj->ent;
    if (++obj->h38 > lim) {
        obj->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                obj->pm = pm;
            }
        }
        return;
    }
    obj->flags |= 0x10;
    i = 0;
    if (n > 0) do {
        if (e->child != 0) {
            e->child->flags |= 4;
        }
        if (tbl != 0) {
            dur = tbl[i];
        } else {
            k = D_09D1A088_game_sub[obj->kind];
        }
        if (++e->h3A <= 0) {
            k += step;
            goto next;
        }
        if (e->h3A > dur) {
            k += step;
            goto next;
        }
        switch (obj->kind) {
        case 0:
            { char *kk = D_09CE9C90_game_sub[k]; k++; func_08852114(D_089CC438, kk, &e->off, (f32)e->h3A); }
            { char *kk = D_09CE9C90_game_sub[k]; k++; func_08852114(D_089CC438, kk, &tmp, (f32)e->h3A); }
            tmp.x += D_09CE9BF0_game_sub[obj->b2B].b.x;
            tmp.y += D_09CE9BF0_game_sub[obj->b2B].b.y;
            tmp.z += D_09CE9BF0_game_sub[obj->b2B].b.z;
            if (e->h38 != 0) {
                tmp.x = -tmp.x;
            }
            vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)obj->h3A / 65536.0f / 360.0f));
            { char *kk = D_09CE9C90_game_sub[k]; k++; func_08852618(D_089CC438, kk, &e->f30, (f32)e->h3A); }
            e->h3C += e->h3E;
            break;
        }
        if (e->child != 0) {
            vec_add(&tmp, &e->pos, &e->child->pos);
            e->child->flags &= ~4;
        }
    next:
        e++;
    } while (++i < n);
}
}
