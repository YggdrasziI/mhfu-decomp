/* unit_09C9BAF0: 0x09C9BAF0-0x09C9BAF8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9BAF0_game_sub.
 *
 * func_09C9BAF0_game_sub: tail call to func_09C9C0B8_game_sub with its own
 * arguments (two integers and the float in $f12). Optimized for speed.
 */

#pragma optimize_for_size off

#include "unk_objects.h"

typedef int s32;
typedef float f32;

extern char *func_09C9C0B8_game_sub(UnkObj_A *a, s32 b, f32 f);

void func_09C9BAF0_game_sub(UnkObj_A *a, s32 b, f32 f) {
    func_09C9C0B8_game_sub(a, b, f);
}
