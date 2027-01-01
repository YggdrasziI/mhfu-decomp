/* unit_09C44ED8: 0x09C44ED8-0x09C44F04, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C44ED8_game_sub.
 * Returns 1 when the byte at 0x1E9 is set and the byte at 0x6DB is clear.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

u8 func_09C44ED8_game_sub(u8 *p) {
    if (((UnkObj_A *)p)->unk1E9 != 0) {
        if (((Unk09AC46B0 *)p)->unk6DB == 0) {
            return 1;
        }
    }
    return 0;
}
