/* unit_09CB9B38: func_09CB9B38_game_sub, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CB9B38_game_sub, and its .data
 * at 0x09CF84A8 (pointer-to-member constant {0, 0x20, 0}, 12 bytes:
 * D_09CF84A8_game_sub + D_09CF84B0_game_sub).
 * Initialises the ten 0x40-byte entries at +0x60 (record from
 * func_09C336F0_game_sub, random draws from func_088900C4), then stores a
 * pointer to a VIRTUAL member (seventh slot) at +0x4C. C, v0..v6, Ent and
 * Obj field names are placeholders.
 * Matching notes: speed setting; opt_propagation off keeps the count 10 in a
 * saved register (n / 2 computed with sra); the quad copy is an inline asm
 * helper (lv.q / sv.q); 70.0f in a local set first so that the hoisted float
 * constants take their saved registers in the original order.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#pragma optimize_for_size off
#pragma opt_propagation off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();

struct Ent {
    char *obj;          /* 0x00 */
    char pad04[0xC];
    f32 f10;            /* 0x10 */
    f32 f14;            /* 0x14 */
    f32 f18;            /* 0x18 */
    char pad1C[4];
    Vec pos;            /* 0x20 */
    f32 f30;            /* 0x30 */
    s16 h34;            /* 0x34 */
    s16 h36;            /* 0x36 */
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    s16 h3C;            /* 0x3C */
    s16 h3E;            /* 0x3E */
};

struct Obj {
    char pad00[0x10];
    Vec pos;            /* 0x10 */
    u32 w20;            /* 0x20 */
    char pad24[0x14];
    s16 h38;            /* 0x38 */
    char pad3A[2];
    f32 f3C;            /* 0x3C */
    char pad40[0xC];
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[10];        /* 0x60 */
};

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
u16 func_088900C4(Unk08A631A0 *, s32);
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);

void func_09CB9B38_game_sub(Obj *p) {
    Ent *e;
    s32 n;
    s16 i;
    f32 k;

    k = 70.0f;
    p->h38 = 0;
    e = p->ent;
    n = 10;
    i = 0;
    do {
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (p->w20 & 0xFF000000) >> 24, 0);
        if (e->obj != 0) {
            e->obj[0x20] = i;
            func_09C56DF8_game_sub(e->obj, p);
            e->h34 = func_088900C4(D_08A631A0, 1) % 3;
            e->h36 = 0;
            vec_copy(&p->pos, &e->pos);
            e->f30 = p->f3C * (1.5f * (1.0f + 0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            if (i < n / 2) {
                e->f10 = 40.0f * p->f3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                e->f14 = p->f3C * (100.0f + k * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / e->f30;
                e->f18 = 40.0f * p->f3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
            } else {
                e->f10 = 80.0f * p->f3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
                e->f14 = p->f3C * (100.0f + k * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF))) / e->f30;
                e->f18 = 80.0f * p->f3C * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200));
            }
            e->h38 = func_088900C4(D_08A631A0, 1);
            e->h3A = func_088900C4(D_08A631A0, 1);
            e->h3C = func_088900C4(D_08A631A0, 1);
            e->h3E = (func_088900C4(D_08A631A0, 1) & 0xFFF) - 0x7FF;
        }
        i++;
        e++;
    } while (i < n);
    {
        PMF pm = &C::v6;
        if (pm) {
            p->pm = pm;
        }
    }
}
}
