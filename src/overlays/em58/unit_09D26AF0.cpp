#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D26AF0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26AF0_em58.
 * Effect spawner: on frames 0 and 4 of the counter at +0x38 one effect through
 * func_09CAE948, on frame 3 four effects through func_09CADE18; once 6 effects
 * are out (+0x3A), sets the member pointer at +0x4C.
 * Owns a pointer to virtual member at 0x09D2ABF8 ({0, 0x24, 0} = C::v7),
 * 12 bytes, 8-aligned (split as D_09D2ABF8_em58 + D_09D2AC00_em58).
 * Names are hypotheses read from the code.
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern char D_09D2A968_em58[];
extern char D_09D2A9A0_em58[];
extern char D_09D2A9D8_em58[];
extern char D_09D2AA00_em58[];
extern char D_09D2AA38_em58[];
extern char D_09D2AA70_em58[];
extern char D_09D2AA98_em58[];
extern char D_09D2AAD0_em58[];
extern char D_09D2AB08_em58[];
extern char D_09D2AB40_em58[];
extern char D_09D2AB78_em58[];
extern char D_09D2ABB0_em58[];

extern f32 func_088526B4(Unk089CC438 *);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_09CAE948(s32, s32, s32, s32, s32, s32, s32, Vec *, Vec *, char *, Vec *, char *, char *);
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

static inline void set_pm(char *o) {
    PMF pm = &C::v7;
    if (pm) {
        *(PMF *)(o + 0x4C) = pm;
    }
}

void func_09D26AF0_em58(char *o) {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (*(s16 *)(o + 0x38) == i * 4) {
            vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 1.5f + 1.5f * func_088526B4(D_089CC438), 0.0f);
            vec_set(&scl, 1.0f, 1.0f + 0.1f * func_088526B4(D_089CC438), 1.0f, 0.0f);
            func_09CAE948(0x114D, *(s32 *)(o + 0xC), *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x4D, 0x1E, 2, &ang, &scl,
                          D_09D2A968_em58, &rot, D_09D2A9A0_em58, D_09D2A9D8_em58);
            (*(s16 *)(o + 0x3A))++;
        }
    }
    if (*(s16 *)(o + 0x38) == 3) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 2);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 1.5f + 1.5f * func_088526B4(D_089CC438), 0.0f);
        vec_set(&scl, 1.0f, 1.0f + 0.1f * func_088526B4(D_089CC438), 1.0f, 0.0f);
        func_09CADE18(0x114D, *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x4D, 0x1E, &pos, &ang, &scl,
                      D_09D2AA00_em58, &rot, D_09D2AA38_em58, D_09D2AA70_em58);
        (*(s16 *)(o + 0x3A))++;
    }
    if (*(s16 *)(o + 0x38) == 3) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 2);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 1.5f + 1.5f * func_088526B4(D_089CC438), 0.0f);
        vec_set(&scl, 1.0f, 1.0f + 0.1f * func_088526B4(D_089CC438), 1.0f, 0.0f);
        func_09CADE18(0x114D, *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x4D, 0x1E, &pos, &ang, &scl,
                      D_09D2AA98_em58, &rot, D_09D2AAD0_em58, D_09D2AA70_em58);
        (*(s16 *)(o + 0x3A))++;
    }
    if (*(s16 *)(o + 0x38) == 3) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 2);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 1.5f + 1.5f * func_088526B4(D_089CC438), 0.0f);
        vec_set(&scl, 1.0f, 1.0f + 0.1f * func_088526B4(D_089CC438), 1.0f, 0.0f);
        func_09CADE18(0x114D, *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x4D, 0x1E, &pos, &ang, &scl,
                      D_09D2AB08_em58, &rot, D_09D2AB40_em58, D_09D2AA70_em58);
        (*(s16 *)(o + 0x3A))++;
    }
    if (*(s16 *)(o + 0x38) == 3) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 2);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 1.5f + 1.5f * func_088526B4(D_089CC438), 0.0f);
        vec_set(&scl, 1.0f, 1.0f + 0.1f * func_088526B4(D_089CC438), 1.0f, 0.0f);
        func_09CADE18(0x114D, *(s32 *)(o + 0x2C), *(s32 *)(o + 0x30), 0x4D, 0x1E, &pos, &ang, &scl,
                      D_09D2AB78_em58, &rot, D_09D2ABB0_em58, D_09D2AA70_em58);
        (*(s16 *)(o + 0x3A))++;
    }
    (*(s16 *)(o + 0x38))++;
    if (*(s16 *)(o + 0x3A) >= 6) {
        set_pm(o);
    }
}

}
