/* unit_09C3A360: 0x09C3A360-0x09C3A458, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3A360_game_sub.
 */
#include "unk_ground.h"

/* func_09C3A360_game_sub: returns 1 when the x/z position lies inside the
 * grid held at 0x214 with a margin of 8.0. Structure and member names are
 * hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

u8 func_09C3A360_game_sub(Unk09D1A060 *obj, f32 *pos) {
    f32 x;
    f32 z;
    Unk09D1A060_210 *g;

    x = pos[0];
    if (x < 8.0f || (z = pos[2]) < 8.0f) {
        return 0;
    }
    g = obj->unk214;
    if (x < (f32)(u32)(g->unk0 * g->unk8) - 8.0f && z < (f32)(u32)(g->unk4 * g->unkC) - 8.0f) {
        return 1;
    }
    return 0;
}
