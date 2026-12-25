/* unit_09B1D308: 0x09B1D308-0x09B1D370, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D308_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

s32 func_09B1D308_game_task(Unk09AC46B0 *p)
{
    if (((u8 *)p)[0x1E8] != 0x30 && ((u8 *)p)[0x1E8] != 0x56) {
        return 0;
    }
    if (((u8 *)p)[0x280] != 2) {
        if (((u8 *)p)[0x613] == 0 && p->unk579 < 2) {
            return 1;
        }
    }
    return 0;
}
