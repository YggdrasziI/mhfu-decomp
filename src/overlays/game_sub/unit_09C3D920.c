/* unit_09C3D920: 0x09C3D920-0x09C3D9FC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3D920_game_sub.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_types_boot.h"

/* func_09C3D920_game_sub: once the counter reaches 0x1500 (wrapping to 0 at
 * 0x4000), lowers the point at p + 0x200 by 0.4 * counter / 10000 and writes
 * to out the vector -n * (n . q + d) / (n . n) of the plane (n at 0x28, d at
 * 0x34); returns 1, or 0 before the threshold. */

typedef int s32;
typedef float f32;

s32 func_09C3D920_game_sub(Unk09D1A060 *unused, f32 *out, Unk09C3B6F8_1 *pl, UnkObj_A *pos, s32 *cnt) {
    f32 num, den;

    if (*cnt < 0x1500) {
        return 0;
    }
    if (*cnt == 0x4000) {
        *cnt = 0;
    }
    den = pl->unk28 * pl->unk28 + pl->unk2C * pl->unk2C + pl->unk30 * pl->unk30;
    num = pl->unk28 * pos->unk200.x + pl->unk2C * (pos->unk200.y - 0.4f * ((f32)*cnt / 10000.0f)) + pl->unk30 * pos->unk200.z + pl->unk34;
    out[0] = -(pl->unk28 * num / den);
    out[1] = -(pl->unk2C * num / den);
    out[2] = -(pl->unk30 * num / den);
    return 1;
}
