#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D1BAA0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BAA0_em75.
 * Effect spawner: one effect (func_09CADA50, func_09CAD6A8 for the last one)
 * each time the timer at +0x64 crosses a threshold; once 7 effects are out or
 * the owner's animation changes, sets the member pointer at +0x4C.
 * Close relative of func_09D2F878_em40 (src/overlays/em40/unit_09D2F878.cpp).
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D520C8,
 * 12 bytes, 8-aligned (split as D_09D520C8_em75 + D_09D520D0_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    s16 anim;
    char pad62[0x2];
    f32 time;
    char pad68[0x8];
    Vec ang;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

static inline UnkObj_A_50 *get_a(Unk09D19760 *g) { return &g->unk19040[0]; }
static inline UnkObj_A_70 *get_b(Unk09D19760 *g) { return &g->unk19460[0]; }
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09D51D58_em75[];
extern char D_09D51D80_em75[];
extern char D_09D51DA8_em75[];
extern char D_09D51DC8_em75[];
extern char D_09D51DF0_em75[];
extern char D_09D51E18_em75[];
extern char D_09D51E38_em75[];
extern char D_09D51E70_em75[];
extern char D_09D51EA8_em75[];
extern char D_09D51EC8_em75[];
extern char D_09D51F00_em75[];
extern char D_09D51F38_em75[];
extern char D_09D51F58_em75[];
extern char D_09D51F80_em75[];
extern char D_09D51FA8_em75[];
extern char D_09D51FC0_em75[];
extern char D_09D51FE8_em75[];
extern char D_09D52010_em75[];
extern char D_09D52028_em75[];
extern char D_09D52060_em75[];
extern char D_09D52098_em75[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_09CADA50(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAD6A8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);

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

static inline u8 crossed(f32 cur, f32 spd, f32 t) {
    if (cur <= t && cur + spd > t) {
        return 1;
    }
    return 0;
}

static inline void set_pm(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09D1BAA0_em75(Obj *o) {
    Vec ang;
    Vec rot;
    Vec scl;

    func_08865F24((UnkObj_A *)((UnkObj_A *)o->unkC), (Vec *)o->unk10, 0x13);
    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
    if (crossed(o->time, ((UnkObj_A *)o->unkC)->unk80.unk10[0].unk4, 0.0f) == 1) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x14, (Vec *)o->unk10, &ang, &scl,
                      D_09D51D58_em75, &rot, D_09D51D80_em75, D_09D51DA8_em75);
        o->unk3A++;
    }
    if (crossed(o->time, ((UnkObj_A *)o->unkC)->unk80.unk10[0].unk4, 10.0f) == 1) {
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x14, (Vec *)o->unk10, &ang, &scl,
                      D_09D51DC8_em75, &rot, D_09D51DF0_em75, D_09D51E18_em75);
        o->unk3A++;
    }
    if (crossed(o->time, ((UnkObj_A *)o->unkC)->unk80.unk10[0].unk4, 52.0f) == 1) {
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x16, (Vec *)o->unk10, &ang, &scl,
                      D_09D51E38_em75, &rot, D_09D51E70_em75, D_09D51EA8_em75);
        o->unk3A++;
    }
    if (crossed(o->time, ((UnkObj_A *)o->unkC)->unk80.unk10[0].unk4, 66.0f) == 1) {
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x4A, 0x19, (Vec *)o->unk10, &ang, &scl,
                      D_09D51EC8_em75, &rot, D_09D51F00_em75, D_09D51F38_em75);
        o->unk3A++;
    }
    if (crossed(o->time, ((UnkObj_A *)o->unkC)->unk80.unk10[0].unk4, 12.0f) == 1) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x23, 0x7, (Vec *)o->unk10, &ang, &scl,
                      D_09D51F58_em75, &rot, D_09D51F80_em75, D_09D51FA8_em75);
        o->unk3A++;
    }
    if (crossed(o->time, ((UnkObj_A *)o->unkC)->unk80.unk10[0].unk4, 76.0f) == 1) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG((u16)func_088900C4(D_08A631A0, 1) & 0x37F), 0.0f);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        func_09CADA50(0x102D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x23, 0x7, (Vec *)o->unk10, &ang, &scl,
                      D_09D51FC0_em75, &rot, D_09D51FE8_em75, D_09D52010_em75);
        o->unk3A++;
    }
    if (crossed(o->time, ((UnkObj_A *)o->unkC)->unk80.unk10[0].unk4, 66.0f) == 1) {
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CAD6A8(0x102C, o->unk2C, o->unk30, 0, 9, (Vec *)o->unk10, &o->ang, &scl,
                      D_09D52028_em75, D_09D52060_em75, D_09D52098_em75);
        o->unk3A++;
    }
    o->time += ((UnkObj_A *)o->unkC)->unk80.unk10[0].unk4;
    if (o->unk3A >= 7 || o->anim != ((UnkObj_A *)o->unkC)->unk324) {
        set_pm(o);
    }
}

}
