/* unit_09C67DE8: 0x09C67DE8-0x09C68274, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C67DE8_game_sub.
 * Owns two pointer-to-member constants {0, 0x24, 0} in its .data:
 * D_09CE9620_game_sub and D_09CE9630_game_sub.
 */
#include "unk_objects.h"
#include "unk_game.h"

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
    char pad30[8];
    f32 f38;            /* 0x38 */
    char pad3C[2];
    u16 h3E;            /* 0x3E */
    s16 h40;            /* 0x40 */
    s16 h42;            /* 0x42 */
    u16 h44;            /* 0x44 */
    char pad46[0xA];
};

struct Obj {
    char pad00[0xC];
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[0x13];
    s16 h38;            /* 0x38 */
    char pad3A[0xE];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[1];         /* 0x60 */
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s16 D_09CE95B0_game_sub[];
extern u16 D_09CE95C8_game_sub[];
extern s16 D_09CE95E0_game_sub[];
extern s16 D_09CE95F8_game_sub[];
extern char *D_09CE9580_game_sub[];
void func_08865F24(UnkObj_A *arg0, Vec *arg1, s16 arg2);
void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

void func_09C67DE8_game_sub(Obj *obj) {
    s16 step;
    u16 lim;
    Ent *e;
    s16 i;
    s16 k;
    s16 n;
    u16 dur;
    Vec tmp;

    if ((s32)((obj->flags & 8) != 0) == 1) {
        obj->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                obj->pm = pm;
            }
        }
        return;
    }
    n = D_09CE95B0_game_sub[obj->kind];
    lim = D_09CE95C8_game_sub[obj->kind];
    k = D_09CE95F8_game_sub[obj->kind];
    step = D_09CE95E0_game_sub[obj->kind];
    e = obj->ent;
    switch (obj->kind) {
    default:
        dur = lim;
        break;
    case 1:
    case 5:
    case 8:
    case 9:
    case 10:
        dur = 20;
        break;
    case 6:
        dur = 10;
        break;
    }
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
        switch (obj->kind) {
        case 1:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
            k = D_09CE95F8_game_sub[obj->kind];
            break;
        }
        if (++e->h42 <= 0) {
            k += step;
            e++;
            goto next;
        }
        if (e->h42 == 1) {
            if (obj->kind == 6) {
                if ((u8)(((obj->flags & 2) != 0) ^ 1) == 1) {
                    func_08865F24((UnkObj_A *)obj->owner, &tmp, 2);
                    e->off.x = tmp.x;
                    e->off.z = tmp.z;
                } else {
                    k += step;
                    e++;
                    goto next;
                }
            }
        } else if (e->h42 > dur) {
            k += step;
            e++;
            goto next;
        }
        { char *kk = D_09CE9580_game_sub[k]; k++; func_08852114(D_089CC438, (f32)e->h42, kk, &e->pos); }
        if (e->h44 == 0) {
            char *kk = D_09CE9580_game_sub[k]; k++; func_08852618(D_089CC438, kk, &e->f38, (f32)e->h42);
        }
        e->h3E += e->h40;
        switch (obj->kind) {
        case 0:
            if (e->h42 > 4) {
                e->off.y -= 10.0f / (f32)(dur - 4);
            }
            break;
        }
        if (e->child != 0) {
            vec_add(&e->off, &obj->pos, &e->child->pos);
            e->child->flags &= ~4;
        }
        e++;
    next:;
    } while (++i < n);
}
}
