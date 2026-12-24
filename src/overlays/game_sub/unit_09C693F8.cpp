/* unit_09C693F8: 0x09C693F8-0x09C69704, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C693F8_game_sub.
 * Owns two pointer-to-member constants {0, 0x24, 0} in its .data:
 * D_09CE9AF8_game_sub and D_09CE9B08_game_sub.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09C693F8_game_sub, overlay game_sub.ovl (ULES01213)
 * C++: stores a pointer to a VIRTUAL member (constant {0, 0x24, 0}, eighth
 * virtual function) at +0x4C, twice (two 12-byte constants in the unit's
 * .data: 0x09CE9AF8 and 0x09CE9B08). Field and class names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
    char pad00[4];
    s8 b4;
    char pad05[0x29];
    s16 h2E;
};

struct Obj {
    char pad00[0xC];
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[0xB];
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    char pad3C[8];
    char *dst;          /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    u16 h60;            /* 0x60 */
    s16 h62;            /* 0x62 */
    char pad64[2];
    s8 b66;             /* 0x66 */
    s8 b67;             /* 0x67 */
    u8 b68;             /* 0x68 */
};

static inline void vec_copy2(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}



extern "C" {
extern Unk08A62C7C *D_08A62C7C;
Ent *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);
void func_0886CE10(Unk08A62C7C *, s32);
void func_0886CE4C(Unk08A62C7C *, s32, char *);
s32 func_0886CDF8(Unk08A62C7C *, s32);
char *func_08865F68(UnkObj_A *, s16);
void func_09C69708_game_sub(Obj *);
s32 func_09C68FE8_game_sub(Obj *);
void func_09C690A8_game_sub(Obj *, char *);

void func_09C693F8_game_sub(Obj *p) {
    Ent *e;
    char *m;
    s32 r;

    char *o = p->owner;
    p->flags |= 0x10;
    e = func_0886DD3C(D_08A62C7C, (UnkObj_A *)o);
    if (e != 0 && p->b67 > e->b4 && e->h2E == 2) {
        p->flags &= ~0x10;
        { PMF pm = &C::v7; if (pm) { p->pm = pm; } }
        if (p->b2B != 0xFF) {
            func_0886CE10(D_08A62C7C, p->b2B);
        }
        return;
    }
    if (!(u8)(((p->flags & 2) != 0) ^ 1)) {
        p->flags &= ~0x10;
        { PMF pm2 = &C::v7; if (pm2) { p->pm = pm2; } }
        if (p->b2B != 0xFF) {
            func_0886CE10(D_08A62C7C, p->b2B);
        }
        return;
    }
    switch (p->b66) {
    case 0:
        p->h38 += 2;
        if (p->b68 == 1) {
            vec_copy(&p->pos, (Vec *)(p->owner + 0x200));
            p->h3A = *(s32 *)(p->owner + 0x1F4);
        }
        if (p->h38 > p->h60) {
            if (p->b68 == 0) {
                m = func_08865F68((UnkObj_A *)p->owner, p->h62);
                p->pos.x = *(f32 *)(m + 0x30);
                p->pos.y = *(f32 *)(m + 0x34);
                p->pos.z = *(f32 *)(m + 0x38);
            }
            func_09C69708_game_sub(p);
            r = func_09C68FE8_game_sub(p);
            if (r == -1) {
                p->b2B = 0xFF;
                p->b66 = 2;
            } else {
                p->b2B = r;
                p->b66 = 1;
            }
        }
        break;
    case 1:
        func_09C69708_game_sub(p);
        if (p->b2B != 0xFF) {
            char buf[0x18];
            func_09C690A8_game_sub(p, buf);
            func_0886CE4C(D_08A62C7C, p->b2B, buf);
            if (func_0886CDF8(D_08A62C7C, p->b2B) == 0) {
                p->b66 = 2;
                func_0886CE10(D_08A62C7C, p->b2B);
                p->b2B = 0xFF;
            }
        } else {
            p->b66 = 2;
        }
        break;
    case 2:
        func_09C69708_game_sub(p);
        break;
    }
    vec_copy2(&p->pos, (Vec *)(p->dst + 0x10));
}
}
