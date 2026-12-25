#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D2C6D8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C6D8_em83.
 * Effect spawner: on frame 0 of the counter at +0x38 one effect through
 * func_09CACF28 and two through func_09CAE000, on frame 2 one through
 * func_09CADE18 and two through func_09CAE000; once 6 effects are out (+0x3A),
 * sets the member pointer at +0x4C. Close to func_09D26AF0_em58.
 * Owns a pointer to virtual member at 0x09D30BF8 ({0, 0x24, 0} = C::v7),
 * 12 bytes, 8-aligned (split as D_09D30BF8_em83 + D_09D30C00_em83).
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
extern char D_09D308D0_em83[];
extern char D_09D308E8_em83[];
extern char D_09D30910_em83[];
extern char D_09D30930_em83[];
extern char D_09D30968_em83[];
extern char D_09D309A0_em83[];
extern char D_09D309C8_em83[];
extern char D_09D30A28_em83[];
extern char D_09D30A60_em83[];
extern char D_09D30A88_em83[];
extern char D_09D30A98_em83[];
extern char D_09D30AD0_em83[];
extern char D_09D30AF8_em83[];
extern char D_09D30B08_em83[];
extern char D_09D30B40_em83[];
extern char D_09D30B68_em83[];
extern char D_09D30B78_em83[];
extern char D_09D30BB0_em83[];
extern char D_09D30BD8_em83[];

extern f32 func_088526B4(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern void func_09CAE000(s32, s32, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *, char *);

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

void func_09D2C6D8_em83(char *o) {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;

    if (*(s16 *)(o + 0x38) == 0) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x23);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), 0.0f, 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CACF28(0x210D, (UnkObj_A_50 *)*(s32 *)(o + 0x64), (UnkObj_A_70 *)*(s32 *)(o + 0x6C), 0x50, 4, &pos, &ang, &scl,
                      D_09D308D0_em83, D_09D308E8_em83, D_09D30910_em83);
        (*(s16 *)(o + 0x3A))++;
    }
    if (*(s16 *)(o + 0x38) == 2) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x23);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0034906587f + 0.0017453294f * func_088526B4(D_089CC438), 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CADE18(0x110D, (UnkObj_A_50 *)*(s32 *)(o + 0x64), (UnkObj_A_70 *)*(s32 *)(o + 0x6C), 0x4A, 0x20, &pos, &ang, &scl,
                      D_09D30930_em83, &rot, D_09D30968_em83, D_09D309A0_em83);
        (*(s16 *)(o + 0x3A))++;
    }
    if (*(s16 *)(o + 0x38) == 2) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x23);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0017453294f + 0.0017453294f * func_088526B4(D_089CC438), 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CAE000(0x210D, *(s32 *)(o + 0x60), *(s32 *)(o + 0x68), 0x14, &pos, &ang, &scl,
                      D_09D30A28_em83, &rot, D_09D30A60_em83, D_09D30A88_em83, D_09D309C8_em83);
        (*(s16 *)(o + 0x3A))++;
    }
    if (*(s16 *)(o + 0x38) == 0) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x23);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0017453294f + 0.0017453294f * func_088526B4(D_089CC438), 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CAE000(0x210D, *(s32 *)(o + 0x60), *(s32 *)(o + 0x68), 0x14, &pos, &ang, &scl,
                      D_09D30A98_em83, &rot, D_09D30AD0_em83, D_09D30AF8_em83, D_09D309C8_em83);
        (*(s16 *)(o + 0x3A))++;
    }
    if (*(s16 *)(o + 0x38) == 2) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x23);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0017453294f + 0.0017453294f * func_088526B4(D_089CC438), 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CAE000(0x210D, *(s32 *)(o + 0x60), *(s32 *)(o + 0x68), 0x14, &pos, &ang, &scl,
                      D_09D30B08_em83, &rot, D_09D30B40_em83, D_09D30B68_em83, D_09D309C8_em83);
        (*(s16 *)(o + 0x3A))++;
    }
    if (*(s16 *)(o + 0x38) == 0) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x23);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, 0.0017453294f + 0.0017453294f * func_088526B4(D_089CC438), 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CAE000(0x210D, *(s32 *)(o + 0x60), *(s32 *)(o + 0x68), 0x14, &pos, &ang, &scl,
                      D_09D30B78_em83, &rot, D_09D30BB0_em83, D_09D30BD8_em83, D_09D309C8_em83);
        (*(s16 *)(o + 0x3A))++;
    }
    (*(s16 *)(o + 0x38))++;
    if (*(s16 *)(o + 0x3A) >= 6) {
        set_pm(o);
    }
}

}
