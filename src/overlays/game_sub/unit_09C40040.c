/* unit_09C40040: 0x09C40040-0x09C400D0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C40040_game_sub.
 */

/* func_09C40040_game_sub: returns 1 when the x/z position lies inside the
 * area of entry idx of D_09CDEF40_game_sub (32-byte records, extents at
 * 0x10/0x14) with a margin of 8.0. Names are hypotheses read from the code.
 */

#include "unk_types_game_sub.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;

extern Unk09CDEF40 D_09CDEF40_game_sub[];

s32 func_09C40040_game_sub(u16 idx, f32 *pos) {
    f32 x;
    f32 z;
    Unk09CDEF40 *a;

    a = &D_09CDEF40_game_sub[idx];
    x = pos[0];
    if (x < 8.0f || (z = pos[2]) < 8.0f) {
        return 0;
    }
    if (x < a->unk10 - 8.0f && z < a->unk14 - 8.0f) {
        return 1;
    }
    return 0;
}
