#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D2BA48: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2BA48_em17.
 * Effect spawner driven by the frame counter at +0x38: one effect for each
 * {frame, angle} record of D_09D31FA8 due on this frame, then the member
 * pointer at +0x4C once the table is done or the owner's +0x298 is not 3.
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D32020,
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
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

typedef struct Owner {
    char pad0[0x200];
    Vec pos;
    char pad210[0x88];
    u8 h298;
    char pad299[0x33];
    f32 h2CC;
} Owner;

typedef struct Rec {
    s32 frame;
    f32 ang;
} Rec;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    char pad10[0x1C];
    s32 h2C;
    s32 h30;
    char pad34[4];
    s16 frame;
    char pad3A[0x12];
    PMF pm;
    char pad58[8];
    f32 scale;
    f32 ang;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern char D_09D31F10_em17[];
extern char D_09D31F48_em17[];
extern char D_09D31F80_em17[];
extern Rec D_09D31FA8_em17[];

extern f32 func_088526F8(Unk089CC438 *);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CADE18(s32, s32, s32, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D2BA48_em17(Obj *o) {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;
    Rec *p;

    p = D_09D31FA8_em17;
    while (p->frame != -1) {
        if (p->frame == o->frame) {
            vec_copy(&o->owner->pos, &pos);
            pos.y = o->owner->h2CC;
            vec_set(&ang, 0.0f, p->ang + o->ang, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 0.008726647f * func_088526F8(D_089CC438), 0.0f);
            vec_set(&scl, o->scale, o->scale, 1.0f, 0.0f);
            func_09CADE18(0x110D, o->h2C, o->h30, 0x4A, 0x19, &pos, &ang, &scl,
                          D_09D31F10_em17, &rot, D_09D31F48_em17, D_09D31F80_em17);
        } else if (p->frame > o->frame) {
            break;
        }
        p++;
    }
    o->frame++;
    if (o->owner->h298 != 3 || p->frame == -1) {
        set_pm(o);
    }
}

}
