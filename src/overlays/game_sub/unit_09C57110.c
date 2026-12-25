/* unit_09C57110: 0x09C57110-0x09C571D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C57110_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

/* game_sub.ovl 0x09C57110 */
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09C57110_game_sub(Unk09D19760_19030_0 *p, f32 *out, s32 n) {
    s32 h;

    h = n >> 1;
    out[0] = (f32)(func_088900C4(D_08A631A0, 1) % n - h);
    out[1] = (f32)(func_088900C4(D_08A631A0, 1) % n - h);
    out[2] = (f32)(func_088900C4(D_08A631A0, 1) % n - h);
    *(s32 *)&out[3] = 0;
}
