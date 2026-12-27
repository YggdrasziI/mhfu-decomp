/* unit_09C3B760: 0x09C3B760-0x09C3B7D0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B760_game_sub.
 */
#include "unk_types_game_sub.h"
#include "unk_ground.h"

/* unit_09C3B760: overlay game_sub.ovl (ULES01213)
 * func_09C3B760_game_sub: when the flag at 0x2A is clear or the point's y is
 * not above all three y values of the record, runs func_09C3B7D0_game_sub;
 * otherwise returns 0.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_09C3B7D0_game_sub(Unk09D1A060 *o, Unk09C3C1B8_1 *s, void *buf);

u8 func_09C3B760_game_sub(Unk09D1A060 *o, Unk09C3C1B8_1 *s, char *buf, char *pos)
{
    f32 y;

    if ((u16)s->unk2A != 0) {
        y = *(f32 *)(pos + 4);
        if (y >= *(f32 *)(buf + 0x14) && y >= *(f32 *)(buf + 0x24) && y >= *(f32 *)(buf + 0x34)) {
            return 0;
        }
    }
    return func_09C3B7D0_game_sub(o, s, buf);
}
