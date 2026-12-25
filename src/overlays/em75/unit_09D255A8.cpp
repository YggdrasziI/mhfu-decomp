#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D255A8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D255A8_em75.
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

extern char D_09D547B8_em75[];
extern char D_09D547D0_em75[];
extern char D_09D54808_em75[];
extern char D_09D54828_em75[];
extern char D_09D54840_em75[];
extern char D_09D54878_em75[];
extern char D_09D54898_em75[];
extern char D_09D548B0_em75[];
extern char D_09D548E8_em75[];
extern char D_09D54908_em75[];
extern char D_09D54920_em75[];
extern char D_09D54958_em75[];
extern char D_09D54978_em75[];
extern char D_09D549B0_em75[];
extern char D_09D549E8_em75[];
extern char D_09D54A08_em75[];
extern char D_09D54A40_em75[];
extern char D_09D54A78_em75[];

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern f32 func_088526B4(Unk089CC438 *);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

void func_09D255A8_em75(char *o) {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;
    s32 i;

    if ((u8)func_08864348((UnkObj_A_80 *)(*(char **)(o + 0xC) + 0x80), 0, 122.0f) == 1) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x21);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), 0.0f, 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CACF28(0x210D, (UnkObj_A_50 *)*(s32 *)(o + 0x68), (UnkObj_A_70 *)*(s32 *)(o + 0x70), 0x84, 5, &pos, &ang, &scl,
                      D_09D547B8_em75, D_09D547D0_em75, D_09D54808_em75);
        (*(s16 *)(o + 0x3A))++;
    }
    if ((u8)func_08864348((UnkObj_A_80 *)(*(char **)(o + 0xC) + 0x80), 0, 120.0f) == 1) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x21);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), 0.0f, 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CACF28(0x210D, (UnkObj_A_50 *)*(s32 *)(o + 0x68), (UnkObj_A_70 *)*(s32 *)(o + 0x70), 0x1D, 3, &pos, &ang, &scl,
                      D_09D54828_em75, D_09D54840_em75, D_09D54878_em75);
        (*(s16 *)(o + 0x3A))++;
    }
    if ((u8)func_08864348((UnkObj_A_80 *)(*(char **)(o + 0xC) + 0x80), 0, 124.0f) == 1) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x21);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), 0.0f, 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CACF28(0x110D, (UnkObj_A_50 *)*(s32 *)(o + 0x68), (UnkObj_A_70 *)*(s32 *)(o + 0x70), 0x58, 5, &pos, &ang, &scl,
                      D_09D54898_em75, D_09D548B0_em75, D_09D548E8_em75);
        (*(s16 *)(o + 0x3A))++;
    }
    if ((u8)func_08864348((UnkObj_A_80 *)(*(char **)(o + 0xC) + 0x80), 0, 126.0f) == 1) {
        func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x21);
        vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), 0.0f, 0.0f);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CACF28(0x110D, (UnkObj_A_50 *)*(s32 *)(o + 0x64), (UnkObj_A_70 *)*(s32 *)(o + 0x6C), 8, 4, &pos, &ang, &scl,
                      D_09D54908_em75, D_09D54920_em75, D_09D54958_em75);
        (*(s16 *)(o + 0x3A))++;
    }
    for (i = 0; i < 2; i++) {
        if ((u8)func_08864348((UnkObj_A_80 *)(*(char **)(o + 0xC) + 0x80), 0, 128.0f + 6.0f * (f32)i) == 1) {
            func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x21);
            pos.y = *(f32 *)(*(char **)(o + 0xC) + 0x2CC);
            vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 0.017453294f + 0.017453294f * func_088526B4(D_089CC438), 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CADE18(0x110D, (UnkObj_A_50 *)*(s32 *)(o + 0x68), (UnkObj_A_70 *)*(s32 *)(o + 0x70), 0x84, 0x12, &pos, &ang, &scl,
                          D_09D54978_em75, &rot, D_09D549B0_em75, D_09D549E8_em75);
            (*(s16 *)(o + 0x3A))++;
        }
    }
    for (i = 0; i < 2; i++) {
        if ((u8)func_08864348((UnkObj_A_80 *)(*(char **)(o + 0xC) + 0x80), 0, 128.0f + 6.0f * (f32)i) == 1) {
            func_08865F24((UnkObj_A *)*(char **)(o + 0xC), &pos, 0x21);
            pos.y = *(f32 *)(*(char **)(o + 0xC) + 0x2CC);
            vec_set(&ang, 0.0f, ANG(*(s32 *)(*(char **)(o + 0xC) + 0x1F4)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, 0.017453294f + 0.017453294f * func_088526B4(D_089CC438), 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CADE18(0x110D, (UnkObj_A_50 *)*(s32 *)(o + 0x68), (UnkObj_A_70 *)*(s32 *)(o + 0x70), 0x84, 0x12, &pos, &ang, &scl,
                          D_09D54A08_em75, &rot, D_09D54A40_em75, D_09D54A78_em75);
            (*(s16 *)(o + 0x3A))++;
        }
    }
    if (*(s16 *)(o + 0x3A) >= 8 || *(s16 *)(o + 0x60) != *(u16 *)(*(char **)(o + 0xC) + 0x324)) {
        set_pm(o);
    }
}

}
