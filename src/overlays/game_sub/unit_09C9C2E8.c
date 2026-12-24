/* unit_09C9C2E8: 0x09C9C2E8-0x09C9C4A0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9C2E8_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
#pragma opt_loop_invariants off

/* func_09C9C2E8_game_sub: initialises the D_09CF5BA8_game_sub[o->b24]
 * elements of the array at o + 0x60 (0x80 bytes each); for kind 0 each one
 * is also set up through func_09CA4EC0_game_sub with a random value; each
 * element gets an object from func_09C336F0_game_sub.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    char pad0[4];
    s32 w4;
    char pad8[0x20 - 0x8];
    u8 b20;
} Sub;

typedef struct {
    s16 h0;
    s16 h2;
    s16 h4;
    char pad6[0xA - 0x6];
    s16 hA;
    s16 hC;
    char padE[0x10 - 0xE];
    f32 f10;
    Sub *p14;
    s32 w18;
    char pad1C[0x30 - 0x1C];
    f32 f30;
    f32 f34;
    f32 f38;
    char pad3C[0x80 - 0x3C];
} Elem;

typedef struct {
    char pad0[0xC];
    char *p0C;
    char pad10[0x20 - 0x10];
    s32 w20;
    u8 b24;
    char pad25[0x3C - 0x25];
    f32 f3C;
    char pad40[0x60 - 0x40];
    Elem e[1];
} Obj;

extern s16 D_09CF5BA8_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A631A0 *D_08A631A0;

extern char *func_08865F68(UnkObj_A *, s32);
extern void func_09CA4EC0_game_sub(Obj *, Elem *, Elem *, char *, char *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Sub *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Sub *p, Obj *v);

void func_09C9C2E8_game_sub(Obj *o)
{
    s16 n;
    Elem *e;
    Elem *prev;
    Elem *base;
    s16 i;
    char *m;

    n = D_09CF5BA8_game_sub[o->b24];
    e = o->e;
    switch (o->b24) {
    case 0:
        m = func_08865F68((UnkObj_A *)o->p0C, 0x25);
        base = e;
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->h2 = 0;
        e->h0 = i;
        e->f10 = o->f3C;
        switch (o->b24) {
        case 0:
            func_09CA4EC0_game_sub(o, e, prev, m, (char *)base + 0x60, 0);
            e->h2 = 8 - i;
            e->h4 = -1 - i;
            e->hA = func_088900C4(D_08A631A0, 1);
            if (e->h0 == 0) {
                e->hC = 0xB6;
            } else {
                e->hC = 0;
            }
            e->f10 += 0.2f * i;
            prev = e;
            e->f38 = e->f34 = e->f30 = 1.0f;
            e->w18 = -1;
            break;
        }
        e->p14 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (u32)(o->w20 & 0xFF000000) >> 24, 0);
        if (e->p14 != 0) {
            e->p14->b20 = i;
            e->p14->w4 |= 4;
            func_09C56DF8_game_sub(e->p14, o);
        }
    }
}
