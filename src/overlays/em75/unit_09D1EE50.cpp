#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D1EE50: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EE50_em75.
 * Start of an effect object: owner's action id, two pairs of list pointers,
 * angle vector from the owner's heading, then by kind (+0x24) one effect more
 * (kind 0) and two effects (kinds 0 and 1); virtual call and update handler.
 * Owns a pointer to virtual member at 0x09D535E8 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D535E8_em75 + D_09D535F0_em75).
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

struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    s16 action;     /* 0x60 */
    char pad62[0xE];
    Vec v70;
    char pad80[0x10];
    Vec v90;
    Vec ang;        /* 0xA0 */
    char *wB0[3];
    char *wBC[3];
};

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern s16 D_09D52C30_em75[];
extern s16 D_09D52C38_em75[];
extern char *D_09D52CB0_em75[];
extern char D_09D52CC0_em75[];
extern char D_09D52CE0_em75[];
extern char D_09D53198_em75[];
extern char D_09D531D0_em75[];
extern char D_09D531F8_em75[];
extern char D_09D53208_em75[];
extern char D_09D53220_em75[];
extern char D_09D53258_em75[];

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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

static inline void set_pm(Obj *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;

    if (pm) {
        o->unk4C = pm;
    }
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g, s32 i) {
    return &g->unk19040[i];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g, s32 i) {
    return &g->unk19460[i];
}

void func_09D1EE50_em75(Obj *o) {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;

    o->action = o->unkC->unk324;
    o->wB0[0] = (char *)o->unk2C;
    o->wB0[1] = (char *)get_a(D_09D19760, 0);
    o->wBC[0] = (char *)o->unk30;
    o->wBC[1] = (char *)get_b(D_09D19760, 0);
    vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
    vec_set(&o->ang, 0.0f, ANG(o->unkC->unk1F4), 0.0f, 0.0f);
    vec_copy((Vec *)o->unk10, (Vec *)(((char *)o->unkC) + 0x200));
    switch (o->unk24) {
    case 0:
        func_08865F24((UnkObj_A *)o->unkC, &pos, 2);
        pos.y = 5.0f + o->unkC->unk2CC;
        func_09CACF28(0x100C, o->unk2C, o->unk30, 6, 0x5A, &pos, &o->ang, &scl,
                      D_09D53208_em75, D_09D53220_em75, D_09D53258_em75);
    case 1:
        func_08865F24((UnkObj_A *)o->unkC, &o->v70, 2);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)(func_088900C4(D_08A631A0, 1) % 46)), 0.0f);
        func_09CADA50(0x112D, (UnkObj_A_50 *)(o->wB0[D_09D52C30_em75[o->unk24]]), (UnkObj_A_70 *)(o->wBC[D_09D52C30_em75[o->unk24]]),
                      D_09D52C38_em75[o->unk24], 0xF, &o->v70, &ang, &scl,
                      D_09D52CE0_em75, &rot, D_09D52CB0_em75[o->unk24], D_09D52CC0_em75);
        func_08865F24((UnkObj_A *)o->unkC, &o->v90, 2);
        vec_set(&pos, 37.0f, 750.0f, 340.0f, 0.0f);
        vec_rot_y(&pos, o->ang.y);
        vec_add(&pos, &o->v90, &pos);
        vec_set(&ang, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f, 0.0f);
        func_09CAD6A8(0x1028, (UnkObj_A_50 *)get_a(D_09D19760, 0), (UnkObj_A_70 *)get_b(D_09D19760, 0), 0x8B, 0xD, &pos, &ang, &scl,
                      D_09D53198_em75, D_09D531D0_em75, D_09D531F8_em75);
        break;
    case 2:
        break;
    }
    o->vfunc_20();
    set_pm(o);
}

}
