#include "unk_nodes.h"
#include "unk_main.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D34368: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D34368_em54.
 * Effect spawner: on frames 52, 54, 56, 58, 60 and 62 of the owner's animation
 * one effect through func_09CAE3D0 at a joint of the owner plus an offset; sets
 * the member pointer at +0x4C when the animation changed or after the last one.
 * Close relative of func_09D26AF0_em58 (src/overlays/em58/unit_09D26AF0.cpp).
 * Owns two pointers to virtual member {0, 0x24, 0} (C::v7) at 0x09D43048 and
 * 0x09D43058, 12 bytes each, 8-aligned.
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

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern char D_09D42E58_em54[];
extern char D_09D42E80_em54[];
extern char D_09D42EA8_em54[];
extern char D_09D42ED0_em54[];
extern char D_09D42EF8_em54[];
extern char D_09D42F20_em54[];
extern char D_09D42F48_em54[];
extern char D_09D42F70_em54[];
extern char D_09D42F98_em54[];
extern char D_09D42FC0_em54[];
extern char D_09D42FE8_em54[];
extern char D_09D43010_em54[];
extern Vec D_09D439A0_em54;
extern Vec D_09D439B0_em54;
extern Vec D_09D439C0_em54;
extern Vec D_09D439D0_em54;
extern Vec D_09D439E0_em54;
extern Vec D_09D439F0_em54;

extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08897BD8(Vec *, Vec *, Vec *);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CAE3D0(s32, s32, s32, s32, s32, Vec *, Vec *, Vec *, char *, char *);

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

static inline void set_pm_changed(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm_done(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09D34368_em54(Unk09D19760_19030_0 *o) {
    Vec pos;
    Vec ang;
    Vec scl;
    char *e;
    u16 id;

    e = ((char *)o->unkC);
    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
    id = *(u16 *)(e + 0x324);
    if (*(s16 *)((char *)o + 0x62) != id) {
        set_pm_changed(o);
    }
    if ((u8)func_08864348(52.0f, (UnkObj_A_80 *)(e + 0x80), 0) == 1) {
        func_08865F24((UnkObj_A *)e, &pos, *(s16 *)((char *)o + 0x60));
        func_08897BD8(&pos, &pos, &D_09D439A0_em54);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CAE3D0(0x218D, (s32)o->unk2C, (s32)o->unk30, 0, 0xA, &pos, &ang, &scl,
                      D_09D42E58_em54, D_09D42E80_em54);
    }
    if ((u8)func_08864348(54.0f, (UnkObj_A_80 *)(e + 0x80), 0) == 1) {
        func_08865F24((UnkObj_A *)e, &pos, *(s16 *)((char *)o + 0x60));
        func_08897BD8(&pos, &pos, &D_09D439B0_em54);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CAE3D0(0x218D, (s32)o->unk2C, (s32)o->unk30, 0, 0xA, &pos, &ang, &scl,
                      D_09D42EA8_em54, D_09D42ED0_em54);
    }
    if ((u8)func_08864348(56.0f, (UnkObj_A_80 *)(e + 0x80), 0) == 1) {
        func_08865F24((UnkObj_A *)e, &pos, *(s16 *)((char *)o + 0x60));
        func_08897BD8(&pos, &pos, &D_09D439C0_em54);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CAE3D0(0x218D, (s32)o->unk2C, (s32)o->unk30, 0, 0xA, &pos, &ang, &scl,
                      D_09D42EF8_em54, D_09D42F20_em54);
    }
    if ((u8)func_08864348(58.0f, (UnkObj_A_80 *)(e + 0x80), 0) == 1) {
        func_08865F24((UnkObj_A *)e, &pos, *(s16 *)((char *)o + 0x60));
        func_08897BD8(&pos, &pos, &D_09D439D0_em54);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CAE3D0(0x218D, (s32)o->unk2C, (s32)o->unk30, 0, 0xA, &pos, &ang, &scl,
                      D_09D42F48_em54, D_09D42F70_em54);
    }
    if ((u8)func_08864348(60.0f, (UnkObj_A_80 *)(e + 0x80), 0) == 1) {
        func_08865F24((UnkObj_A *)e, &pos, *(s16 *)((char *)o + 0x60));
        func_08897BD8(&pos, &pos, &D_09D439E0_em54);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CAE3D0(0x218D, (s32)o->unk2C, (s32)o->unk30, 0, 0xA, &pos, &ang, &scl,
                      D_09D42F98_em54, D_09D42FC0_em54);
    }
    if ((u8)func_08864348(62.0f, (UnkObj_A_80 *)(e + 0x80), 0) == 1) {
        func_08865F24((UnkObj_A *)e, &pos, *(s16 *)((char *)o + 0x60));
        func_08897BD8(&pos, &pos, &D_09D439F0_em54);
        vec_set(&ang, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CAE3D0(0x218D, (s32)o->unk2C, (s32)o->unk30, 0, 0xA, &pos, &ang, &scl,
                      D_09D42FE8_em54, D_09D43010_em54);
        set_pm_done(o);
    }
    (o->unk38)++;
}

}
