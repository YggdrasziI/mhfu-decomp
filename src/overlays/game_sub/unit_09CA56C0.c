/* unit_09CA56C0: 0x09CA56C0-0x09CA58C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA56C0_game_sub.
 */
#include "unk_main.h"

/* func_09CA56C0_game_sub (game_sub.ovl, ULES01213)
 *
 * Reads the next step of a per-kind key track: a byte table and a halfword
 * table chosen by the kind byte at +0x24, indexed by the step at +0x2B.
 * Names are hypotheses read from the code.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

extern u8 D_09CF46A8_game_sub[];
extern u16 D_09CF46B8_game_sub[];
extern u8 D_09CF4790_game_sub[];
extern u16 D_09CF47A0_game_sub[];
extern u8 D_09CF5710_game_sub[];
extern u16 D_09CF5718_game_sub[];
extern u8 D_09CF5728_game_sub[];
extern u16 D_09CF5738_game_sub[];

typedef struct Obj {
    char pad0[0x24];
    u8 b24;
    char pad25[0x2B - 0x25];
    u8 b2B;
    char pad2C[0x38 - 0x2C];
    s16 h38;
} Obj;

typedef struct Out {
    u8 b0;
    u8 b1;
    s16 h2;
} Out;

void func_09CA56C0_game_sub(Obj *o, Out *out)
{
    u8 *tb;
    u16 *th;
    u8 v;

    switch (o->b24) {
    case 0xF:
        tb = D_09CF46A8_game_sub;
        th = D_09CF46B8_game_sub;
        break;
    case 0x11:
        tb = D_09CF4790_game_sub;
        th = D_09CF47A0_game_sub;
        break;
    case 0x2C:
        tb = D_09CF5710_game_sub;
        th = D_09CF5718_game_sub;
        break;
    case 0x2D:
        tb = D_09CF5728_game_sub;
        th = D_09CF5738_game_sub;
        break;
    default:
        return;
    }

    v = tb[o->b2B];
    if (v == 0xFF) {
        out->b0 = 0xFF;
        return;
    }
    out->b0 = v;
    switch (out->b0) {
    case 4:
        if (func_088900C4(D_08A631A0, 1) & 1) {
            out->b0++;
        }
        switch (o->b2B) {
        case 4:
        default:
            out->b1 = 0;
            break;
        case 5:
            out->b1 = 1;
            break;
        case 6:
            out->b1 = 2;
            break;
        case 7:
            out->b1 = 3;
            break;
        }
        break;
    case 6:
        if (func_088900C4(D_08A631A0, 1) & 1) {
            out->b0++;
        }
        switch (o->b2B) {
        case 8:
        default:
            out->b1 = 0;
            break;
        case 9:
            out->b1 = 1;
            break;
        case 10:
            out->b1 = 2;
            break;
        case 11:
            out->b1 = 3;
            break;
        }
        break;
    }
    out->h2 = o->h38 - th[o->b2B];
    o->b2B++;
}
