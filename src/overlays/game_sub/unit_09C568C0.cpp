/* unit_09C568C0: 0x09C568C0-0x09C56938, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C568C0_game_sub.
 */
#include "unk_objects.h"

/* func_09C568C0_game_sub: game_sub.ovl */
typedef signed int s32;
typedef unsigned char u8;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern s32 func_09C56938_game_sub(UnkObj_A *, s32);
s32 func_09C568C0_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2);
}

s32 func_09C568C0_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2) {
    if (func_08865BAC(arg0) == 1) {
        if (func_08864348((float)arg1, &arg0->unk80, 0)) {
            func_09C56938_game_sub(arg0, arg2);
        }
    }
    return 0;
}
