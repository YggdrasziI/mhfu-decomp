/* unit_09C84BD8: 0x09C84BD8-0x09C85030, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C84BD8_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09C84BD8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). n = D_09CED888_game_sub[kind]; sets up n
 * 0x40-byte entries from +0x60 (object from func_09C336F0_game_sub linked
 * by func_09C56DF8_game_sub, random scales, offsets and headings), then
 * stores three pointers to member ({0, -1, f}) at +0x4C, +0x1A4, +0x1B0
 * when __ptmf_test passes.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    void func_09C85030_game_sub();
    void func_09C852C0_game_sub();
    void func_09C85568_game_sub();
};
typedef void (C::*PMF)();

typedef struct Ent {
    char *obj;
    s16 h04;
    char pad6[0xA];
    f32 f10;
    f32 f14;
    f32 f18;
    char pad1C[4];
    Vec pos;
    f32 f30;
    s16 h34;
    s16 h36;
    s16 h38;
    s16 h3A;
    s16 h3C;
    char pad3E[2];
} Ent;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[0x13];
    s16 h38;
    char pad3A[2];
    f32 f3C;
    char pad40[0xC];
    PMF pm4C;
    char pad58[8];
    Ent ent[5];
    char pad1A0[4];
    PMF pm1A4;
    PMF pm1B0;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CED888_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C84BD8_game_sub(Obj *o) {
    s32 n;
    Ent *e;
    s16 i;
    u8 kind;
    f32 k;

    kind = o->kind;
    n = D_09CED888_game_sub[kind];
    e = o->ent;
    switch (kind) {
    case 8:
        k = 70.0f;
        break;
    }
    o->h38 = 0;
    for (i = 0; i < n; i++, e++) {
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x11, 0);
        if (e->obj != 0) {
            e->obj[0x20] = i;
            func_09C56DF8_game_sub(e->obj, o);
            e->h04 = func_088900C4(D_08A631A0, 1) % 3;
            e->h34 = 0;
            vec_copy(&o->pos, &e->pos);
            e->f30 = o->f3C * (1.5f * (1.0f + 0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            if (i < n / 2) {
                e->f10 = 40.0f * o->f3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                e->f14 = o->f3C * (100.0f + k * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / e->f30;
                e->f18 = 40.0f * o->f3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
            } else {
                e->f10 = 80.0f * o->f3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                e->f14 = o->f3C * (100.0f + k * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / e->f30;
                e->f18 = 80.0f * o->f3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
            }
            e->h36 = func_088900C4(D_08A631A0, 1);
            e->h38 = func_088900C4(D_08A631A0, 1);
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = (func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x7FF;
        }
    }
    {
        PMF pm = &C::func_09C85030_game_sub;
        if (pm) {
            o->pm4C = pm;
        }
    }
    {
        PMF pm = &C::func_09C852C0_game_sub;
        if (pm) {
            o->pm1A4 = pm;
        }
    }
    {
        PMF pm = &C::func_09C85568_game_sub;
        if (pm) {
            o->pm1B0 = pm;
        }
    }
}

}
