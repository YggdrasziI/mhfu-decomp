/* unit_09D26400: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26400_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808_game_sub[];

extern s32 func_09D1D900_em59(Unk089BF0D8 *p);
extern s32 func_09D1DAB0_em59(Unk089BF0D8 *p);
}

s32 Unk089BF0D8::vfunc_DC(unsigned char kind) {
    switch (kind) {
    default:
        return 0;
    case 0:
        return (u8)func_09D1D900_em59(this) == 1;
    case 1: {
        u8 idx = D_089CC438->unk6AF10;
        u16 k = D_09CE4808_game_sub[idx];
        k = (k != 0xFFFF) ? k : idx;
        return (u8)k;
    }
    case 2:
        return func_09D1DAB0_em59(this);
    }
}
