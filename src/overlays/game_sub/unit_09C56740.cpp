/* unit_09C56740: 0x09C56740-0x09C567DC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C56740_game_sub.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09C56740_game_sub */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883DE4(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, char *arg6, s32 arg7, s32 arg8, s32 arg9, u8 arg10);
s32 func_09C56740_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2);
}

s32 func_09C56740_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2) {
    s32 r = 0;

    if (func_08864348(arg1, &arg0->unk80, 0)) {
        r = func_08883DE4(D_08A62D8C, 1, arg2, 0, func_08866284(arg0), 0, (char *)&arg0->unk200,
                          arg0->unk408, arg0->unk40C, 0, 0);
    }
    return r;
}
