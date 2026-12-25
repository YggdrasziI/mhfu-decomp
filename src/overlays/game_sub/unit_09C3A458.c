/* unit_09C3A458: 0x09C3A458-0x09C3A550, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3A458_game_sub.
 */
#include "unk_ground.h"

/* func_09C3A458_game_sub: returns 1 when the x/z position lies inside the
 * grid held at 0x210 with a margin of 8.0. Structure and member names are
 * hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
} Grid;

u8 func_09C3A458_game_sub(Unk09D1A060 *obj, f32 *pos) {
    f32 x;
    f32 z;
    Grid *g;

    x = pos[0];
    if (x < 8.0f || (z = pos[2]) < 8.0f) {
        return 0;
    }
    g = ((Grid *)obj->unk210);
    if (x < (f32)(u32)(g->w0 * g->w2) - 8.0f && z < (f32)(u32)(g->w1 * g->w3) - 8.0f) {
        return 1;
    }
    return 0;
}
