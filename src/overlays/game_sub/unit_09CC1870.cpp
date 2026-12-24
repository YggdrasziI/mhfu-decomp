/* unit_09CC1870: 0x09CC1870-0x09CC1998, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CC1870_game_sub.
 */
#include "unk_stage.h"

/* func_09CC1870_game_sub: points +0x94 at the D_09CF8B80_game_sub record
 * selected by the halfword at +0x34->+0x2, resets the per-entry fields
 * (copying the table float of flagged entries), clears the vector at +0x50
 * (VFPU asm block) and sets the pointer to member at +0x1C. C++ for the
 * pointer to member D_09CF8CE0_game_sub = {0, 0x18, 0}: a virtual member of
 * a placeholder class (vtable entry 0x18, vptr at 0).
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

struct C {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
};
typedef void (C::*PMF)();

typedef struct Rec {
    s16 count;      /* 0x00 */
    u16 pad02;
    u32 flags[4];   /* 0x04 */
    f32 *tbl;       /* 0x14 */
    char pad18[0x1C - 0x18];
} Rec;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad00[0x1C];
    PMF pm;         /* 0x1C */
    char pad28[0x34 - 0x28];
    char *src;      /* 0x34 */
    char pad38[0x50 - 0x38];
    Vec v;          /* 0x50 */
    s16 h60;        /* 0x60 */
    s16 h62;        /* 0x62 */
    s32 a64[3];     /* 0x64 */
    f32 a70[3];     /* 0x70 */
    s32 a7C[3];     /* 0x7C */
    s32 a88[3];     /* 0x88 */
    Rec *rec;       /* 0x94 */
} Obj;

extern "C" {

extern Rec D_09CF8B80_game_sub[];
extern Unk09A4F060 *D_09A4F060;
extern s32 func_088C6AC8(Unk09A4F060 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_09CC1870_game_sub(Obj *o) {
    s32 r;
    s32 i;
    PMF pm;

    o->rec = &D_09CF8B80_game_sub[*(u16 *)(o->src + 0x2)];
    r = func_088C6AC8(D_09A4F060);
    for (i = 0; i < o->rec->count; i++) {
        if (o->rec->flags[i] & 0x100) {
            o->a70[i] = o->rec->tbl[r + i * 3];
        }
        o->a64[i] = 0;
        o->a7C[i] = 0;
        o->a88[i] = 0;
    }
    vec_zero(&o->v);
    o->h60 = 0;
    o->h62 = 0;
    pm = &C::vfunc_18;
    if (pm) {
        o->pm = pm;
    }
}

}
