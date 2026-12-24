/* unit_09C85A58: 0x09C85A58-0x09C85AEC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85A58_game_sub.
 */
#include "unk_objects.h"

/* func_09C85A58_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 func_08865BAC(UnkObj_A *);
extern char *func_09C85C68_game_sub(s32);

void func_09C85A58_game_sub(char *arg0, s16 arg1, s32 arg2, u8 arg3, f32 arg4) {
    char *p;

    if (arg0 == 0) {
        return;
    }
    if ((u8)func_08865BAC((UnkObj_A *)arg0) == 0) {
        return;
    }
    p = func_09C85C68_game_sub(arg2);
    if (p != 0) {
        *(s8 *)(p + 0x2A) = *(s32 *)(arg0 + 0x1F4) >> 8;
        *(s8 *)(p + 0x2B) = arg3;
        *(s16 *)(p + 0x3A) = arg1;
        *(char **)(p + 0xC) = arg0;
        *(f32 *)(p + 0x64) = arg4;
    }
}
