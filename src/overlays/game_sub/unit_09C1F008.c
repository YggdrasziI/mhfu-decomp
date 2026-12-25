/* unit_09C1F008: 0x09C1F008-0x09C1F158, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F008_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C1F008_game_sub: picks a rank from flags (a1 set: 6, then flag 0x25
 * of D_089CC438 and the flags of D_09CFB798_game_sub), then returns a random
 * entry of the byte table D_09CCFDD8_game_sub[rank], whose length is
 * D_09CCFDF8_game_sub[rank]. */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern s8 *D_09CCFDD8_game_sub[];
extern s8 D_09CCFDF8_game_sub[];
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19080_game_sub(Unk09CFB798 *, u16);
extern s32 func_09C19580_game_sub(Unk09CFB798 *, u16);
extern u16 func_088900C4(Unk08A631A0 *, s32);

s32 func_09C1F008_game_sub(Unk09CFB898 *a0, s32 a1)
{
    s32 r;
    s8 *t;

    if (a1 != 0) {
        r = 6;
    } else if (func_0884FB38(D_089CC438, 0x25) == 0) {
        r = 0;
    } else if ((u8)func_09C19080_game_sub(D_09CFB798_game_sub, 0xB) == 1) {
        r = 5;
    } else if ((u8)func_09C19080_game_sub(D_09CFB798_game_sub, 8) == 1 ||
               (u8)func_09C19580_game_sub(D_09CFB798_game_sub, 0x69) == 1) {
        r = 4;
    } else if ((u8)func_09C19080_game_sub(D_09CFB798_game_sub, 6) == 1) {
        r = 3;
    } else if ((u8)func_09C19080_game_sub(D_09CFB798_game_sub, 5) == 1) {
        r = 2;
    } else {
        r = 1;
    }
    t = D_09CCFDD8_game_sub[r];
    return t[func_088900C4(D_08A631A0, 1) % D_09CCFDF8_game_sub[r]];
}
