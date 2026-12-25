/* unit_09C1EEE0: 0x09C1EEE0-0x09C1F008, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1EEE0_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C1EEE0_game_sub: picks a random entry from one of several byte tables. */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern s8 *D_09CCF3F8_game_sub[];
extern s8 D_09CCF410_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_09C19080_game_sub(s32, u16);
extern s32 func_09C19580_game_sub(Unk09CFB798 *, u16);

s32 func_09C1EEE0_game_sub(Unk09CFB898 *arg0, s32 arg1) {
    s32 idx;
    s8 *tbl;

    if (arg1 != 0) {
        idx = 5;
    } else if (func_0884FB38(D_089CC438, 0x25) == 0) {
        idx = 0;
    } else if ((u8)func_09C19080_game_sub((s32)D_09CFB798_game_sub, 8) == 1 ||
               (u8)func_09C19580_game_sub(D_09CFB798_game_sub, 0x69) == 1) {
        idx = 4;
    } else if ((u8)func_09C19080_game_sub((s32)D_09CFB798_game_sub, 6) == 1) {
        idx = 3;
    } else if ((u8)func_09C19080_game_sub((s32)D_09CFB798_game_sub, 5) == 1) {
        idx = 2;
    } else {
        idx = 1;
    }
    tbl = D_09CCF3F8_game_sub[idx];
    return tbl[func_088900C4(D_08A631A0, 1) % D_09CCF410_game_sub[idx]];
}
