/* unit_09AAD598: 0x09AAD598-0x09AADF30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAD598_game_task.
 */
#include "unk_model.h"
#include "unk_main.h"

/* func_09AAD598_game_task (game_task.ovl, ULES01213)
 *
 * Effect spawner: on given frames of the counter at +0x38 it spawns effects
 * at the object position (+0x10) through the game_sub spawners, counting
 * them at +0x3A; after six it sets the pointer to member at +0x4C (C::v7).
 * Owns the pointer-to-member constant {0, 0x24, 0} at 0x09BB7B70 (.data,
 * 12 bytes). Obj and C are placeholder types; field names are offsets.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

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
    char pad25[7];
    char *p2C;          /* 0x2C */
    char *p30;          /* 0x30 */
    char pad34[4];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    char pad3C[0x10];
    PMF pmf;            /* 0x4C */
    char pad58[8];
    u16 h60;            /* 0x60 */
    u16 h62;            /* 0x62 */
    f32 f64;            /* 0x64 */
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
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
        o->pmf = pm;
    }
}

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Vec D_09BB7A80_game_task;
extern char D_09BB7830_game_task[];
extern char D_09BB7878_game_task[];
extern char D_09BB78C0_game_task[];
extern char D_09BB78E8_game_task[];
extern char D_09BB7920_game_task[];
extern char D_09BB7958_game_task[];
extern char D_09BB7980_game_task[];
extern char D_09BB79B8_game_task[];
extern char D_09BB79F0_game_task[];
extern char D_09BB7A18_game_task[];
extern char D_09BB7A40_game_task[];
extern char D_09BB7A68_game_task[];
extern char D_09BB7A90_game_task[];
extern char D_09BB7AC8_game_task[];
extern char D_09BB7AE8_game_task[];
extern char D_09BB7B20_game_task[];
extern char D_09BB7B48_game_task[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);

void func_09AAD598_game_task(Obj *o) {
    Vec pos;
    Vec ang;
    Vec rnd;
    Vec scl;

    vec_copy(&o->pos, &pos);
    if (o->kind == 1) {
        pos.y += 80.0f;
    }
    vec_set(&scl, o->f64, o->f64, o->f64, 0.0f);
    if (o->h38 == 0.0f) {
        vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CACF28(0x110E, (UnkObj_A_50 *)o->p2C, (UnkObj_A_70 *)o->p30, 0x4A, 0xC, &pos, &ang, &scl,
                      D_09BB7830_game_task, D_09BB7878_game_task, D_09BB78C0_game_task);
        o->h3A++;
    }
    if (o->h38 == 2.0f) {
        vec_set(&ang, 0.0f, 6.2831855f * (360.0f * (f32)(u32)o->h60 / 65536.0f / 360.0f),
                6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
        vec_set(&rnd, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 50) / 360.0f) / 2.0f, 0.0f);
        func_09CADE18(0x110D, (UnkObj_A_50 *)o->p2C, (UnkObj_A_70 *)o->p30, 0x4A, 0x22, &pos, &ang, &scl,
                      D_09BB78E8_game_task, &rnd, D_09BB7920_game_task, D_09BB7958_game_task);
        o->h3A++;
    }
    if (o->h38 == 2.0f) {
        vec_set(&ang, 0.0f, 6.2831855f * (360.0f * (f32)(u32)o->h60 / 65536.0f / 360.0f),
                6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
        vec_set(&rnd, 0.0f, 0.0f, -1.0f * (6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 50) / 360.0f)) / 2.0f, 0.0f);
        func_09CADE18(0x110D, (UnkObj_A_50 *)o->p2C, (UnkObj_A_70 *)o->p30, 0x4A, 0x22, &pos, &ang, &scl,
                      D_09BB7980_game_task, &rnd, D_09BB79B8_game_task, D_09BB79F0_game_task);
        o->h3A++;
    }
    if (o->h38 == 0.0f) {
        vec_set(&ang, 0.0f, 0.0f,
                6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
        func_09CACF28(0x210D, (UnkObj_A_50 *)o->p2C, (UnkObj_A_70 *)o->p30, 0x4E, 2, &pos, &ang, &scl,
                      D_09BB7A18_game_task, D_09BB7A40_game_task, D_09BB7A68_game_task);
        o->h3A++;
    }
    if (o->h38 == 0.0f) {
        vec_set(&ang, 0.0f, 6.2831855f * (360.0f * (f32)(u32)o->h62 / 65536.0f / 360.0f),
                6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
        vec_set(&rnd, 0.0f, 0.0f, 6.2831855f * ((5.0f + 0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 50)) / 360.0f) / 8.0f, 0.0f);
        func_09CADE18(0x210D, (UnkObj_A_50 *)o->p2C, (UnkObj_A_70 *)o->p30, 0x55, 8, &pos, &ang, &scl,
                      D_09BB7AE8_game_task, &rnd, D_09BB7B20_game_task, D_09BB7B48_game_task);
        o->h3A++;
    }
    if (o->h38 == 0.0f) {
        vec_add(&D_09BB7A80_game_task, &o->pos, &pos);
        vec_set(&ang, 1.5707964f, 0.0f, 0.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)o->p2C, (UnkObj_A_70 *)o->p30, 0x3B, 0xA, &pos, &ang, &scl,
                      D_09BB7A90_game_task, D_09BB7AC8_game_task);
        o->h3A++;
    }
    o->h38++;
    if (o->h3A >= 6) {
        set_pm(o);
    }
}

}
