/* unit_09C9F1C8: 0x09C9F1C8-0x09C9F6D8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9F1C8_game_sub.
 */
#include "unk_game.h"

/* func_09C9F1C8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of parts (stride 0x80 at
 * +0x60), per-kind tables for the part count and two key tracks. Ends
 * through the pointer to member at +0x4C (C::v7).
 * Field names are hypotheses read from the code.
 *
 * Owns the pointer-to-member constant {0, 0x24, 0} = &C::v7 at
 * D_09CF5EC8_game_sub (.data, 12 bytes, padded to 16: 0x09CF5EC8-0x09CF5ED8).
 * Speed setting. Matching notes: the kind tests are one-case switches; the
 * state-0 test is a negated && chain with the failure arm first; the call
 * func_09CA4EC0_game_sub takes a sixth argument 1 (t1 kept from the
 * state compare, no set-up in the original).
 */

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

typedef struct Link {
    char pad0[4];
    u32 flags;
    char pad8[8];
    Vec pos;
} Link;

typedef struct Ent {
    char pad0[2];
    s16 h2;
    s16 timer;
    char pad6[4];
    u16 hA;
    s16 hC;
    char padE[6];
    Link *link;
    u32 col;
    char pad1C[4];
    Vec pos;
    Vec v30;
    Vec v40;
    char pad50[0x10];
    char e60[0x20];
} Ent;

typedef struct Owner {
    char pad0[0x1E8];
    u8 b1E8;
    char pad1E9[0x324 - 0x1E9];
    u16 h324;
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    char pad10[0x10];
    u32 w20;
    u8 kind;
    char pad25[0x29 - 0x25];
    u8 b29;
    char pad2A;
    u8 b2B;
    char pad2C[0x38 - 0x2C];
    s16 h38;
    char pad3A[0x48 - 0x3A];
    u32 flags;
    PMF pmf;
    char pad58[0x60 - 0x58];
    Ent ent[8];
    char pad460[2];
    s16 h462;
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s8 D_089AA1C8[];
extern s16 D_09CF5BA8_game_sub[];
extern s16 D_09CF5C68_game_sub[];
extern s16 D_09CF5CC8_game_sub[];
extern char *D_09CF5750_game_sub[];
extern char *D_09CF5978_game_sub[];

extern Mtx *func_08865F68(Owner *, s32);
extern void func_08865F24(Owner *, Vec *, s16);
extern s32 func_08866284(Owner *);
extern void func_08852200(Unk089CC438 *arg0, f32 x, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, u32 *out);
extern void func_09ACB3E0(Owner *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09CA6828_game_sub(Obj *);
extern void func_09CA4EC0_game_sub(Obj *, Ent *, Ent *, Mtx *, char *, s32);
extern void func_09CA52B8_game_sub(Obj *, Ent *);

void func_09C9F1C8_game_sub(Obj *o) {
    Ent *e;
    Vec v;
    Ent *prev;
    Ent *first;
    s16 i;
    s16 cnt;
    s16 key;
    s16 col;
    u8 kind;
    u8 done;
    Owner *own;
    s32 id;
    Mtx *m;

    own = o->owner;
    kind = o->kind;
    cnt = D_09CF5BA8_game_sub[kind];
    key = D_09CF5C68_game_sub[kind];
    col = D_09CF5CC8_game_sub[kind];
    e = o->ent;
    done = 0;
    switch (kind) {
    case 0:
        first = e;
        switch (o->b29) {
        case 0:
            if (!((u8)func_09CA6828_game_sub(o) != 0 &&
                  ((id = o->owner->h324) == 0x417 || id == 0x41A) && o->h38 < 300)) {
                o->h462 = 0;
                vec_copy(&e->v40, &e->pos);
                o->b29++;
            } else {
                m = func_08865F68(o->owner, 0x25);
            }
            break;
        case 1:
            if (++o->h462 >= 0x26) {
                o->flags &= ~0x10;
                {
                    PMF pm = &C::v7;
                    if (pm) {
                        o->pmf = pm;
                    }
                }
                return;
            }
            break;
        }
        break;
    }
    for (i = 0; i < cnt; i++, e++) {
        if (e->link != 0) {
            e->link->flags |= 4;
        }
        e->h2++;
        switch (o->kind) {
        case 0:
            switch (o->b29) {
            case 0:
                func_09CA4EC0_game_sub(o, e, prev, m, first->e60, 1);
                prev = e;
                e->hA += e->hC;
                vec_copy(&e->pos, &v);
                done = 1;
                break;
            case 1:
            default:
                if (++e->timer == 0) {
                    func_09CA52B8_game_sub(o, e);
                }
                if (e->timer >= 30) {
                    continue;
                }
                if (e->timer >= 0) {
                    func_08852200(D_089CC438, e->timer, D_09CF5750_game_sub[key], &e->v30);
                    func_088522CC(D_089CC438, D_09CF5978_game_sub[col], (f32)e->timer, &e->col);
                    e->pos.y += 2.0f;
                }
                break;
            case 2:
                if (++e->timer == 0) {
                    if (o->b2B != 0xFF) {
                        if ((u8)func_09CA6828_game_sub(o) == 1) {
                            func_08865F24(o->owner, &e->pos, 0x25);
                        } else {
                            o->b2B = 0xFF;
                            e->timer = 30;
                        }
                    } else {
                        e->timer = 30;
                    }
                }
                if (e->timer >= 30 || e->timer <= 0) {
                    continue;
                }
                func_08852200(D_089CC438, e->timer, D_09CF5750_game_sub[key], &e->v30);
                func_088522CC(D_089CC438, D_09CF5978_game_sub[col], (f32)e->timer, &e->col);
                e->pos.y += 2.0f;
                break;
            }
            break;
        }
        if (e->link != 0) {
            vec_copy(&e->pos, &e->link->pos);
        }
    }
    if (done != 0) {
        switch (o->kind) {
        case 0:
            if (o->h38 % 10 == 0) {
                func_09ACB3E0(own, 0x42, D_089AA1C8[own->b1E8], func_08866284(o->owner),
                              (u8)((o->w20 & 0xFF000000) >> 24), &v, 3);
            }
            break;
        }
    }
}
}
