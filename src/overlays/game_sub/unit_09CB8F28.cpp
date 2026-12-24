/* unit_09CB8F28: 0x09CB8F28-0x09CB9A60, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB8F28_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09CB8F28_game_sub (game_sub.ovl, ULES01213)
 *
 * Timed effect sequence: at steps 0, 2, 4 and 6 of the counter at +0x38 it
 * spawns child effects (func_09CAE3D0_game_sub, func_09CADE18_game_sub,
 * func_09CAD4A8_game_sub) around the position at +0x10, with random angles;
 * step 6 also sets the pointer to member at +0x4C ({0, 0x24, 0} = &C::v7,
 * unit's .data). Structure and member names are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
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
    char pad0[0x10];
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[0x13];
    s16 h38;            /* 0x38 */
    char pad3A[0x12];
    PMF pm;             /* 0x4C */
    char pad58[8];
    u16 h60;            /* 0x60 */
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern Vec D_09D1A100_game_sub;
extern Vec D_09D1A110_game_sub;
extern Vec D_09D1A120_game_sub;
extern Vec D_09D1A130_game_sub;
extern Vec D_09D1A140_game_sub;
extern Vec D_09D1A150_game_sub;
extern char D_09CF8178_game_sub[];
extern char D_09CF81A0_game_sub[];
extern char D_09CF81C0_game_sub[];
extern char D_09CF81E8_game_sub[];
extern char D_09CF8200_game_sub[];
extern char D_09CF8238_game_sub[];
extern char D_09CF8258_game_sub[];
extern char D_09CF8290_game_sub[];
extern char D_09CF82B0_game_sub[];
extern char D_09CF82E8_game_sub[];
extern char D_09CF8308_game_sub[];
extern char D_09CF8330_game_sub[];
extern char D_09CF8358_game_sub[];
extern char D_09CF8370_game_sub[];
extern char D_09CF8398_game_sub[];
extern char D_09CF83C0_game_sub[];
extern char D_09CF83D8_game_sub[];
extern char D_09CF8400_game_sub[];
extern char D_09CF8428_game_sub[];
extern char D_09CF8440_game_sub[];
extern char D_09CF8468_game_sub[];

extern s32 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08897BD8(Vec *, Vec *, Vec *);
extern s32 func_09CAE3D0_game_sub(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern s32 func_09CADE18_game_sub(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAD4A8_game_sub(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, Vec *, Vec *, char *, char *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09CB8F28_game_sub(Obj *o) {
    Vec pos;
    Vec zero;
    Vec rot;
    Vec rot2;
    Vec one;
    Vec scale;
    Unk09D19760 *base;
    char *far;

    vec_set(&zero, 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&one, 1.0f, 1.0f, 1.0f, 0.0f);
    if (o->kind == 1) {
        vec_set(&scale, 1.2f, 1.2f, 1.0f, 0.0f);
    } else {
        vec_copy(&one, &scale);
    }

    if (o->h38 == 0) {
        func_08897BD8(&pos, &o->pos, &D_09D1A100_game_sub);
        vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        base = D_09D19760_game_sub;
        far = base->unk19460[0];
        func_09CAE3D0_game_sub(0x210D, base->unk19040[0], far, 0x58, 0xA,
                               &pos, &rot, &one, D_09CF8178_game_sub, D_09CF81A0_game_sub);
        func_08897BD8(&pos, &o->pos, &D_09D1A110_game_sub);
        o->h60 = func_088900C4(D_08A631A0, 1);
        vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)(u32)o->h60 / 65536.0f / 360.0f), 0.0f);
        base = D_09D19760_game_sub;
        far = base->unk19460[0];
        func_09CAE3D0_game_sub(0x210D, base->unk19040[0], far, 0x1C, 2,
                               &pos, &rot, &scale, D_09CF81C0_game_sub, D_09CF81E8_game_sub);

        vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)(u32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 20) / 360.0f), 0.0f);
        base = D_09D19760_game_sub;
        far = base->unk19460[0];
        func_09CADE18_game_sub(0x210D, base->unk19040[0], far, 0x3F, 6,
                               &o->pos, &rot, &one, D_09CF8308_game_sub, &rot2, D_09CF8330_game_sub, D_09CF8358_game_sub);

        vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)(u32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 20) / 360.0f), 0.0f);
        base = D_09D19760_game_sub;
        far = base->unk19460[0];
        func_09CADE18_game_sub(0x210D, base->unk19040[0], far, 0x3F, 4,
                               &o->pos, &rot, &one, D_09CF8370_game_sub, &rot2, D_09CF8398_game_sub, D_09CF83C0_game_sub);

        vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)(u32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 20) / 360.0f), 0.0f);
        base = D_09D19760_game_sub;
        far = base->unk19460[0];
        func_09CADE18_game_sub(0x210D, base->unk19040[0], far, 0x3F, 4,
                               &o->pos, &rot, &one, D_09CF83D8_game_sub, &rot2, D_09CF8400_game_sub, D_09CF8428_game_sub);

        func_08897BD8(&pos, &o->pos, &D_09D1A150_game_sub);
        vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 20) / 360.0f), 0.0f);
        base = D_09D19760_game_sub;
        far = base->unk19460[0];
        func_09CAD4A8_game_sub(0x210D, base->unk19040[0], far, 0x26, 0xA,
                               &pos, &rot, &one, &zero, &rot2, D_09CF8440_game_sub, D_09CF8468_game_sub);
    }
    if (o->h38 == 2) {
        func_08897BD8(&pos, &o->pos, &D_09D1A120_game_sub);
        vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)(u32)o->h60 / 65536.0f / 360.0f), 0.0f);
        base = D_09D19760_game_sub;
        far = base->unk19460[0];
        func_09CAE3D0_game_sub(0x210D, base->unk19040[0], far, 0x1D, 2,
                               &pos, &rot, &scale, D_09CF8200_game_sub, D_09CF8238_game_sub);
    }
    if (o->h38 == 4) {
        func_08897BD8(&pos, &o->pos, &D_09D1A130_game_sub);
        vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)(u32)o->h60 / 65536.0f / 360.0f), 0.0f);
        base = D_09D19760_game_sub;
        far = base->unk19460[0];
        func_09CAE3D0_game_sub(0x210D, base->unk19040[0], far, 0x1E, 2,
                               &pos, &rot, &scale, D_09CF8258_game_sub, D_09CF8290_game_sub);
    }
    if (o->h38 == 6) {
        func_08897BD8(&pos, &o->pos, &D_09D1A140_game_sub);
        vec_set(&rot, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)(u32)o->h60 / 65536.0f / 360.0f), 0.0f);
        func_09CAE3D0_game_sub(0x210D, D_09D19760_game_sub->unk19040[0], D_09D19760_game_sub->unk19460[0], 0x1F, 2,
                               &pos, &rot, &scale, D_09CF82B0_game_sub, D_09CF82E8_game_sub);
        set_pm(o);
    }
    o->h38++;
}

}
