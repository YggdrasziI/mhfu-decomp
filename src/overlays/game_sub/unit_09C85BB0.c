/* unit_09C85BB0: 0x09C85BB0-0x09C85BD8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C85BB0_game_sub.
 */
/* func_09C85BB0_game_sub (game_sub.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 D_09CEE110_game_sub[];

void func_09C85A58_game_sub(UnkObj_A *arg0, s16 arg1, s32 arg2, u8 arg3, f32 arg4);

void func_09C85BB0_game_sub(UnkObj_A *arg0, s16 arg1) {
    func_09C85A58_game_sub(arg0, 0xE, 0xC, D_09CEE110_game_sub[arg1], 1.0f);
}
