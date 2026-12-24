/* unit_09C556E0: 0x09C556E0-0x09C557E4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C556E0_game_sub.
 */
#include "unk_objects.h"

/* game_sub.ovl 0x09C556E0 */
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern s32 D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, unsigned char);

s32 func_09C556E0_game_sub(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_s6;

    var_s6 = 0;
    if ((func_08865BAC((UnkObj_A *)arg0) & 0xFF) == 1) {
        if (arg5 == 0) {
            if (arg1 >= 0x18 && arg1 < 0x20) {
                arg5 = 10;
            } else if (arg1 >= 0x20) {
                arg5 = 20;
            }
        }
        var_s6 = *(u16 *)(arg0 + 0x1E6) + 2;
        var_s6 = func_08883B54(D_08A62D8C, var_s6, arg1, arg2, func_08866284((UnkObj_A *)arg0), arg5, arg3, arg4,
                               *(s32 *)(arg0 + 0x40C), 0, 0);
    }
    return var_s6;
}
