/* unit_09C55A80: 0x09C55A80-0x09C55B00, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C55A80_game_sub.
 */
#include "unk_objects.h"

/* game_sub.ovl 0x09C55A80 */
typedef unsigned char u8;
typedef int s32;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern s32 func_09C556E0_game_sub(UnkObj_A *, s32, s32, Vec *, s32, s32);

s32 func_09C55A80_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2) {
    s32 r;

    r = 0;
    if (*(u8 *)((char *)arg0 + 0x46A) == 0 && func_08864348((UnkObj_A_80 *)((char *)arg0 + 0x80), 0, (float)arg1)) {
        r = func_09C556E0_game_sub(arg0, arg2, 0, &arg0->unk200, 0x13, 10);
    }
    return r;
}
