#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D263D8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D263D8_em58.
 * Effect object update. State 0 spawns two effects with func_09CAE948 every
 * fifth frame (random angles) while the owner keeps its animation id, state 1
 * ends after 30 frames by setting the pointer to member at +0x4C. Then the
 * position is read again from the owner, offset by a vector turned by the
 * owner's angle, and the key tables are evaluated.
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D2A958,
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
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

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    Vec pos;
    char pad20[0xC];
    char *w2C;
    char *w30;
    char pad34[4];
    s16 h38;
    char pad3A[0xA];
    char *node;
    s32 flags;
    PMF pm;
    char pad58[8];
    u8 state;
    char pad61;
    u16 anim;
    u16 timer;
    char pad66[2];
    u32 col;
    char pad6C[4];
    Vec scale;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern char D_09D2A768_em58[];
extern char D_09D2A7A0_em58[];
extern char D_09D2A7D8_em58[];
extern char D_09D2A800_em58[];
extern char D_09D2A838_em58[];
extern char D_09D2A870_em58[];
extern Vec D_09D2A8A0_em58;
extern char D_09D2A8B0_em58[];
extern char D_09D2A8F8_em58[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, u32 *out);
extern s32 func_09CAE948(s32, char *, char *, char *, s32, s32, s32, Vec *, Vec *, char *, Vec *, char *, char *);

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

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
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

static inline void end_effect(Obj *o) {
    PMF pm;

    o->flags &= ~0x10;
    pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09D263D8_em58(Obj *o) {
    Vec rot;
    Vec spin;
    Vec scl;
    Vec off;

    switch (o->state) {
    case 0: {
        u16 id = *(u16 *)(o->owner + 0x324);
        if (o->anim != id) {
            o->state = 1;
            break;
        }
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        if (o->h38 % 5 == 0) {
            vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&spin, 0.0f, 0.0f, 0.008726647f + 0.008726647f * func_088526B4(D_089CC438), 0.0f);
            func_09CAE948(0x110D, o->owner, o->w2C, o->w30, 2, 0xF, 2, &rot, &scl,
                          D_09D2A768_em58, &spin, D_09D2A7A0_em58, D_09D2A7D8_em58);
        }
        if ((o->h38 - 3) % 5 == 0) {
            vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&spin, 0.0f, 0.0f, 0.008726647f + 0.008726647f * func_088526B4(D_089CC438), 0.0f);
            func_09CAE948(0x110D, o->owner, o->w2C, o->w30, 2, 0xD, 2, &rot, &scl,
                          D_09D2A800_em58, &spin, D_09D2A838_em58, D_09D2A870_em58);
        }
        if (o->timer >= 20) {
            o->timer = 5;
        }
        break;
    }
    case 1:
        if (o->timer >= 30) {
            end_effect(o);
            return;
        }
        break;
    }
    func_08865F24((UnkObj_A *)o->owner, &o->pos, 2);
    vec_copy(&D_09D2A8A0_em58, &off);
    vec_rot_y(&off, ANG(*(s32 *)(o->owner + 0x1F4)));
    vec_add3(&off, &o->pos, (Vec *)(o->node + 0x10));
    func_08852114(D_089CC438, D_09D2A8B0_em58, &o->scale, (f32)(u32)o->timer);
    func_088522CC(D_089CC438, D_09D2A8F8_em58, o->timer, &o->col);
    o->h38++;
    o->timer++;
}

}
