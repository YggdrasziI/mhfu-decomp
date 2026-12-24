#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D21288: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21288_em75.
 * Effect spawner driven by the owner's animation frame (30, 60, 66, 70, 74),
 * one or two effects each time; once the owner's action at +0x324 is neither
 * 0x410 nor 0x412, sets the member pointer at +0x4C.
 * Owns a pointer to virtual member at 0x09D53920 ({0, 0x24, 0} = C::v7),
 * 12 bytes, 8-aligned (split as D_09D53920_em75 + D_09D53928_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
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
    char pad0[0x80];
    char anim[0x168];
    u8 kind;
    char pad1E9[0x13B];
    u16 act;
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    char pad10[0x10];
    u32 f20;
    char pad24[0x28];
    PMF pm;
    char pad58[8];
    f32 scale;
    char pad64[0xC];
    Vec ang;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern s8 D_089AA1C8[];
extern char D_09D53608_em75[];
extern char D_09D53630_em75[];
extern char D_09D53658_em75[];
extern char D_09D53678_em75[];
extern char D_09D536B0_em75[];
extern char D_09D536E8_em75[];
extern char D_09D53710_em75[];
extern char D_09D53748_em75[];
extern char D_09D53780_em75[];
extern char D_09D537A8_em75[];
extern char D_09D537D0_em75[];
extern char D_09D53808_em75[];
extern char D_09D53830_em75[];
extern char D_09D53858_em75[];
extern char D_09D53880_em75[];
extern char D_09D538A0_em75[];
extern char D_09D538C8_em75[];
extern char D_09D538F0_em75[];

extern u8 func_08864348(char *, s32, f32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09CACF28(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CADE18(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

/* The two resource blocks passed to the effect constructors: one inline per
 * block, taking the global as a parameter (order of the two additions). */
static inline char *res_a(Unk09D19760 *g) {
    return g->unk19040[0];
}

static inline char *res_b(Unk09D19760 *g) {
    return g->unk19460[0];
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D21288_em75(Obj *o) {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;
    Owner *owner = o->owner;

    vec_set(&ang, 0.0f, o->ang.y, 0.0f, 0.0f);
    vec_set(&scl, o->scale, o->scale, o->scale, 0.0f);
    if ((u8)func_08864348(owner->anim, 0, 30.0f) == 1) {
        func_08865F24((UnkObj_A *)owner, &pos, 0x21);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 33)), 0.0f);
        func_09CADE18(0x110D, res_a(D_09D19760), res_b(D_09D19760), 0x4A, 9, &pos, &ang, &scl,
                      D_09D53608_em75, &rot, D_09D53630_em75, D_09D53658_em75);
    }
    if ((u8)func_08864348(owner->anim, 0, 60.0f) == 1) {
        func_08865F24((UnkObj_A *)owner, &pos, 0x21);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 24)), 0.0f);
        func_09CADE18(0x110D, res_a(D_09D19760), res_b(D_09D19760), 0x4A, 25, &pos, &ang, &scl,
                      D_09D53678_em75, &rot, D_09D536B0_em75, D_09D536E8_em75);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 24)), 0.0f);
        func_09CADE18(0x110D, res_a(D_09D19760), res_b(D_09D19760), 0x4A, 25, &pos, &ang, &scl,
                      D_09D53710_em75, &rot, D_09D53748_em75, D_09D53780_em75);
    }
    if ((u8)func_08864348(owner->anim, 0, 66.0f) == 1) {
        func_08865F24((UnkObj_A *)owner, &pos, 0x21);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 9)), 0.0f);
        func_09CADE18(0x110D, res_a(D_09D19760), res_b(D_09D19760), 0x4A, 22, &pos, &ang, &scl,
                      D_09D537A8_em75, &rot, D_09D537D0_em75, D_09D53808_em75);
    }
    if ((u8)func_08864348(owner->anim, 0, 70.0f) == 1) {
        func_08865F24((UnkObj_A *)owner, &pos, 0x21);
        func_09CACF28(0x110D, res_a(D_09D19760), res_b(D_09D19760), 0x55, 0x12, &pos, &ang, &scl,
                      D_09D53830_em75, D_09D53858_em75, D_09D53880_em75);
        func_09ACB3E0((UnkObj_A *)owner, 0x1C, D_089AA1C8[owner->kind], 0x60, (u8)((o->f20 & 0xFF000000) >> 24), &pos, 3);
    }
    if ((u8)func_08864348(owner->anim, 0, 74.0f) == 1) {
        func_08865F24((UnkObj_A *)owner, &pos, 0x21);
        func_09CACF28(0x110D, res_a(D_09D19760), res_b(D_09D19760), 0x55, 0x12, &pos, &ang, &scl,
                      D_09D538A0_em75, D_09D538C8_em75, D_09D538F0_em75);
    }
    if (o->owner->act != 0x410 && o->owner->act != 0x412) {
        set_pm(o);
    }
}

}
