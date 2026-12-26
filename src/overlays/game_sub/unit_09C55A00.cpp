/* unit_09C55A00: 0x09C55A00-0x09C55A80, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C55A00_game_sub.
 */
#include "unk_objects.h"

/* game_sub.ovl 0x09C55A00 */
typedef unsigned char u8;
typedef int s32;

extern "C" {
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern s32 func_09C556E0_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2, char *arg3, s32 arg4, s32 arg5);
s32 func_09C55A00_game_sub(Unk088CE05C *arg0, s32 arg1, s32 arg2);
}

s32 func_09C55A00_game_sub(Unk088CE05C *arg0, s32 arg1, s32 arg2) {
    s32 r;

    r = 0;
    if (arg0->unk46A == 0) {
        if (func_08864348(arg1, &arg0->unk80, 0)) {
            r = func_09C556E0_game_sub(arg0, arg2, 0, (char *)&arg0->unk200, arg0->unk408, 0);
        }
    }
    return r;
}
