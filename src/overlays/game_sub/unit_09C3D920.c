/* unit_09C3D920: 0x09C3D920-0x09C3D9FC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3D920_game_sub.
 */
#include "unk_ground.h"

/* func_09C3D920_game_sub: once the counter reaches 0x1500 (wrapping to 0 at
 * 0x4000), lowers the point at p + 0x200 by 0.4 * counter / 10000 and writes
 * to out the vector -n * (n . q + d) / (n . n) of the plane (n at 0x28, d at
 * 0x34); returns 1, or 0 before the threshold. */

#pragma optimize_for_size off

typedef int s32;
typedef float f32;

typedef struct {
    char pad[0x28];
    f32 a, b, c, d;
} Plane;

typedef struct {
    char pad[0x200];
    f32 x, y, z;
} Pos;

s32 func_09C3D920_game_sub(Unk09D1A060 *unused, f32 *out, Plane *pl, Pos *pos, s32 *cnt) {
    f32 num, den;

    if (*cnt < 0x1500) {
        return 0;
    }
    if (*cnt == 0x4000) {
        *cnt = 0;
    }
    den = pl->a * pl->a + pl->b * pl->b + pl->c * pl->c;
    num = pl->a * pos->x + pl->b * (pos->y - 0.4f * ((f32)*cnt / 10000.0f)) + pl->c * pos->z + pl->d;
    out[0] = -(pl->a * num / den);
    out[1] = -(pl->b * num / den);
    out[2] = -(pl->c * num / den);
    return 1;
}
