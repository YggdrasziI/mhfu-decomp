#include "unk_nodes.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D1A428: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A428_em82.
 * Effect spawner: switch on the byte at +0x24 (jump table jtbl_09D37C80_em82,
 * 8 cases), each case builds position/angle/scale vectors and calls one of
 * the game_sub effect constructors; then, once the counter at +0x3A reaches
 * the per-case limit of D_09D30CE0_em82, sets the member pointer at +0x4C.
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
typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBE4 *D_089CBBE4;
extern s32 D_09D30CE0_em82[];
extern F2 D_09D30D10_em82;
extern f32 D_09D30D18_em82;
extern char D_09D30880_em82[];
extern char D_09D308B8_em82[];
extern char D_09D308D0_em82[];
extern char D_09D308F8_em82[];
extern char D_09D30920_em82[];
extern char D_09D30940_em82[];
extern char D_09D30978_em82[];
extern char D_09D309A0_em82[];
extern char D_09D309D8_em82[];
extern char D_09D309F8_em82[];
extern char D_09D30A30_em82[];
extern char D_09D30A58_em82[];
extern char D_09D30A80_em82[];
extern char D_09D30AA0_em82[];
extern char D_09D30AD8_em82[];
extern char D_09D30B00_em82[];
extern char D_09D30B38_em82[];
extern char D_09D30B58_em82[];
extern char D_09D30B90_em82[];
extern char D_09D30BB8_em82[];
extern char D_09D30BF0_em82[];
extern char D_09D30C10_em82[];
extern char D_09D30C48_em82[];
extern char D_09D30C70_em82[];
extern char D_09D30C90_em82[];
extern char D_09D30CC8_em82[];

extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C57110(Unk09D19760_19030_0 *, Vec *, s32);
extern s32 func_09CAE1F0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, Vec *, char *, char *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern void func_09CADC38(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *, char *);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern void func_09CAD2C8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, Vec *, char *, char *);
extern s32 __ptmf_test(f32 *);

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

static inline void vec_copy(void *src, void *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(void *b, void *a, void *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

static inline void set_pm(Unk09D19760_19030_0 *o) {
    F3 pm;

    pm.a = D_09D30D10_em82.a;
    pm.b = D_09D30D10_em82.b;
    pm.c = D_09D30D18_em82;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->unk4C = *(PMF *)&pm;
    }
}

void func_09D1A428_em82(Unk09D19760_19030_0 *o) {
    Vec pos;
    Vec off;
    Vec v80;
    Vec ang;
    Vec rot;
    Vec scl;
    f32 s;
    s32 i;

    switch (o->unk24) {
    case 0:
        s = *(f32 *)((char *)o + 0x60) * (0.8f + 0.2f * func_088526B4(D_089CC438));
        func_09C57110(o, &off, 0x20);
        vec_add(&off, o->unk10, &pos);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&scl, s, s, s, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG(256.0f * func_088526F8(D_089CC438)), 0.0f);
        func_09CAE1F0(0x110D, o->unk2C, o->unk30, 0, 8, &pos, &ang, &scl, &rot,
                      D_09D30880_em82, D_09D308B8_em82);
        (o->unk3A)++;
        break;
    case 1:
        for (i = 0; i < 4; i++) {
            s = *(f32 *)((char *)o + 0x60) * (0.8f + 0.4f * func_088526B4(D_089CC438));
            func_09C57110(o, &off, 100);
            vec_add(&off, o->unk10, &pos);
            vec_set(&off, 0.0f, 0.0f, 5.0f * (f32)i, 0.0f);
            vec_xform((Mtx *)D_089CBBE4->unkC80, &off, &off);
            vec_add(&off, &pos, &pos);
            vec_set(&ang, 0.0f, ANG(*(u16 *)((char *)o + 0x66)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
            vec_set(&scl, s, s, s, 0.0f);
            vec_set(&rot, 0.0f, 0.0f, ANG(256.0f * func_088526F8(D_089CC438)), 0.0f);
            func_09CADE18(0x110D, o->unk2C, o->unk30, 0, 0x19, &pos, &ang, &scl,
                          D_09D308F8_em82, &rot, D_09D308D0_em82, D_09D30920_em82);
            (o->unk3A)++;
        }
        break;
    case 2:
        vec_copy(o->unk10, &pos);
        vec_set(&ang, 0.0f, ANG(*(u16 *)((char *)o + 0x66)), 0.0f, 0.0f);
        s = *(f32 *)((char *)o + 0x60);
        vec_set(&scl, s, s, s, 0.0f);
        func_09CADC38(0x110D, o->unk2C, o->unk30, 1, 0x19, &pos, &ang, &scl,
                      D_09D30978_em82, D_09D309A0_em82, D_09D30940_em82, D_09D309D8_em82);
        (o->unk3A)++;
        break;
    case 3:
        vec_copy(o->unk10, &pos);
        vec_set(&ang, 0.0f, ANG(*(u16 *)((char *)o + 0x66)), 0.0f, 0.0f);
        s = *(f32 *)((char *)o + 0x60);
        vec_set(&scl, s, s, s, 0.0f);
        func_09CADC38(0x110E, o->unk2C, o->unk30, 3, 0xC, &pos, &ang, &scl,
                      D_09D30A30_em82, D_09D30A58_em82, D_09D309F8_em82, D_09D30A80_em82);
        (o->unk3A)++;
        break;
    case 4:
        vec_copy(o->unk10, &pos);
        vec_set(&ang, 0.0f, ANG(*(u16 *)((char *)o + 0x66)), 0.0f, 0.0f);
        s = *(f32 *)((char *)o + 0x60);
        vec_set(&scl, s, s, s, 0.0f);
        func_09CADC38(0x110E, o->unk2C, o->unk30, 2, 0x28, &pos, &ang, &scl,
                      D_09D30AD8_em82, D_09D30B00_em82, D_09D30AA0_em82, D_09D30B38_em82);
        (o->unk3A)++;
        break;
    case 5:
        vec_copy(o->unk10, &pos);
        vec_set(&ang, 0.0f, ANG(*(u16 *)((char *)o + 0x66)), 0.0f, 0.0f);
        s = *(f32 *)((char *)o + 0x60);
        vec_set(&scl, s, s, s, 0.0f);
        func_09CADC38(0x110E, o->unk2C, o->unk30, 0, 0x28, &pos, &ang, &scl,
                      D_09D30B90_em82, D_09D30BB8_em82, D_09D30B58_em82, D_09D30BF0_em82);
        (o->unk3A)++;
        break;
    case 6:
        s = *(f32 *)((char *)o + 0x60) * (0.8f + 0.4f * func_088526B4(D_089CC438));
        func_09C57110(o, &off, 0x14);
        vec_add(&off, o->unk10, &pos);
        vec_set(&ang, 0.0f, ANG(*(u16 *)((char *)o + 0x66)), ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&scl, s, s, s, 0.0f);
        func_09CACF28(0x110D, o->unk2C, o->unk30, 0, 0x30, &pos, &ang, &scl,
                      D_09D30C48_em82, D_09D30C10_em82, D_09D30C70_em82);
        (o->unk3A)++;
        break;
    case 7:
        if (o->unk38 != 0) {
            break;
        }
        s = *(f32 *)((char *)o + 0x60) * (0.8f + 0.2f * func_088526B4(D_089CC438));
        vec_set(&off, 0.0f, 0.0f, 50.0f, 0.0f);
        vec_rot_y(&off, ANG(*(u16 *)((char *)o + 0x66)));
        vec_add(&off, o->unk10, &pos);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&scl, s, s, s, 0.0f);
        vec_set(&v80, 0.0f, 0.0f, 1.1428572f + (f32)(func_088900C4(D_08A631A0, 1) % 15), 0.0f);
        vec_rot_x(&v80, ANG(*(u16 *)((char *)o + 0x64)));
        vec_rot_y(&v80, ANG(*(u16 *)((char *)o + 0x66)));
        vec_set(&rot, 0.0f, 0.0f, ANG(256.0f * func_088526B4(D_089CC438)), 0.0f);
        func_09CAD2C8(0x110D, o->unk2C, o->unk30, 0, 0x23, &pos, &ang, &scl, &v80,
                      D_09D30C90_em82, D_09D30CC8_em82);
        (o->unk3A)++;
        break;
    }
    if (o->unk3A >= D_09D30CE0_em82[o->unk24]) {
        set_pm(o);
    }
}

}
