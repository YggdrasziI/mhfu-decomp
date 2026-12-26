/* unit_09C558C0: 0x09C558C0-0x09C5594C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C558C0_game_sub.
 */
#include "unk_objects.h"

/* game_sub.ovl 0x09C558C0 */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, char *, s32, s32, s32);
s32 func_09C558C0_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2);
}

s32 func_09C558C0_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2) {
    s32 var_s0;

    var_s0 = 0;
    if (func_08864348((float)arg1, &arg0->unk80, 0)) {
        var_s0 = func_08865F8C(arg0, arg2, 0, func_08866284(arg0), 0, (char *)&arg0->unk200, 0x10,
                               arg0->unk40C, 0);
    }
    return var_s0;
}
