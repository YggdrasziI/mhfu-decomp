#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D2B7E0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B7E0_em83.
 * Effect spawner driven by the frame counter at +0x38: one effect on frame 0,
 * one on each of frames 4, 12, 8, 16, 18, 22, 26 and 30, four on frame 32; once
 * 13 effects are out (+0x3A), sets the member pointer at +0x4C.
 * Close relative of func_09D26AF0_em58 (src/overlays/em58/unit_09D26AF0.cpp).
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D308C0,
 * 12 bytes, 8-aligned (split as D_09D308C0_em83 + D_09D308C8_em83).
 * Names are hypotheses read from the code.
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

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    Vec pos;
    char pad20[0x18];
    s16 frame;
    s16 count;
    char pad3C[0x10];
    PMF pm;
    char pad58[8];
    s32 h60;
    s32 h64;
    s32 h68;
    s32 h6C;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern char D_09D30280_em83[];
extern char D_09D302B8_em83[];
extern char D_09D302E8_em83[];
extern char D_09D30320_em83[];
extern char D_09D30358_em83[];
extern char D_09D30380_em83[];
extern char D_09D303B8_em83[];
extern char D_09D303F0_em83[];
extern char D_09D30418_em83[];
extern char D_09D30460_em83[];
extern char D_09D304B8_em83[];
extern char D_09D304E0_em83[];
extern char D_09D30538_em83[];
extern char D_09D30570_em83[];
extern char D_09D30598_em83[];
extern char D_09D305E0_em83[];
extern char D_09D30608_em83[];
extern char D_09D30660_em83[];
extern char D_09D30688_em83[];
extern char D_09D306B0_em83[];
extern char D_09D306E8_em83[];
extern char D_09D30730_em83[];
extern char D_09D30768_em83[];
extern char D_09D307B0_em83[];
extern char D_09D307E8_em83[];
extern char D_09D30830_em83[];
extern char D_09D30868_em83[];

extern f32 func_088526B4(Unk089CC438 *);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CACF28(s32, s32, s32, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CAE3D0(s32, s32, s32, s32, s32, Vec *, Vec *, Vec *, char *, char *);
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

void func_09D2B7E0_em83(Obj *o) {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;
    s32 i;

    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
    if (o->frame == 0) {
        vec_copy(&o->pos, &pos);
        pos.y += 12.0f;
        vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE3D0(0x200C, o->h60, o->h68, 0x14, 0x4B, &pos, &ang, &scl,
                      D_09D30280_em83, D_09D302B8_em83);
        o->count++;
    }
    for (i = 0; i < 2; i++) {
        if (o->frame == i * 8 + 4) {
            vec_set(&ang, 0.0f, ANG(*(s32 *)(o->owner + 0x1F4)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 0.008726647f + 0.008726647f * func_088526B4(D_089CC438), 0.0f);
            func_09CADE18(0x110D, o->h64, o->h6C, 0x4A, 0x14, &o->pos, &ang, &scl,
                          D_09D302E8_em83, &rot, D_09D30320_em83, D_09D30358_em83);
            o->count++;
        }
    }
    for (i = 0; i < 2; i++) {
        if (o->frame == i * 8 + 8) {
            vec_set(&ang, 0.0f, ANG(*(s32 *)(o->owner + 0x1F4)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 0.008726647f + 0.008726647f * func_088526B4(D_089CC438), 0.0f);
            func_09CADE18(0x110D, o->h64, o->h6C, 0x4A, 0x14, &o->pos, &ang, &scl,
                          D_09D30380_em83, &rot, D_09D303B8_em83, D_09D303F0_em83);
            o->count++;
        }
    }
    if (o->frame == 30) {
        vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CACF28(0x210E, o->h60, o->h68, 3, 0x14, &o->pos, &ang, &scl,
                      D_09D30418_em83, D_09D30460_em83, D_09D304B8_em83);
        o->count++;
    }
    if (o->frame == 26) {
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        func_09CACF28(0x200C, o->h60, o->h68, 6, 0x14, &o->pos, &ang, &scl,
                      D_09D304E0_em83, D_09D30538_em83, D_09D30570_em83);
        o->count++;
    }
    if (o->frame == 18) {
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        func_09CAE3D0(0x200C, o->h60, o->h68, 0x13, 0xC, &o->pos, &ang, &scl,
                      D_09D30598_em83, D_09D305E0_em83);
        o->count++;
    }
    if (o->frame == 22) {
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        func_09CAE3D0(0x200C, o->h60, o->h68, 0x13, 0x1E, &o->pos, &ang, &scl,
                      D_09D30608_em83, D_09D30660_em83);
        o->count++;
    }
    if (o->frame == 32) {
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0017453294f + 0.0017453294f * func_088526B4(D_089CC438), 0.0f);
        func_09CADE18(0x110D, o->h64, o->h6C, 0x4A, 0x3C, &o->pos, &ang, &scl,
                      D_09D306B0_em83, &rot, D_09D306E8_em83, D_09D30688_em83);
        o->count++;
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0017453294f + 0.0017453294f * func_088526B4(D_089CC438), 0.0f);
        func_09CADE18(0x110D, o->h64, o->h6C, 0x4A, 0x3C, &o->pos, &ang, &scl,
                      D_09D30730_em83, &rot, D_09D30768_em83, D_09D30688_em83);
        o->count++;
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0017453294f + 0.0017453294f * func_088526B4(D_089CC438), 0.0f);
        func_09CADE18(0x110D, o->h64, o->h6C, 0x4A, 0x3C, &o->pos, &ang, &scl,
                      D_09D307B0_em83, &rot, D_09D307E8_em83, D_09D30688_em83);
        o->count++;
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0017453294f + 0.0017453294f * func_088526B4(D_089CC438), 0.0f);
        func_09CADE18(0x110D, o->h64, o->h6C, 0x4A, 0x3C, &o->pos, &ang, &scl,
                      D_09D30830_em83, &rot, D_09D30868_em83, D_09D30688_em83);
        o->count++;
    }
    o->frame++;
    if (o->count >= 13) {
        set_pm(o);
    }
}

}
