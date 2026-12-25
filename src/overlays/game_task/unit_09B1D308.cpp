/* unit_09B1D308: 0x09B1D308-0x09B1D370, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D308_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

s32 Unk089BCB48::func_09B1D308_game_task() {
    if (((u8 *)this)[0x1E8] != 0x30 && ((u8 *)this)[0x1E8] != 0x56) {
        return 0;
    }
    if (((u8 *)this)[0x280] != 2) {
        if (((u8 *)this)[0x613] == 0 && this->unk579 < 2) {
            return 1;
        }
    }
    return 0;
}
