/* unit_09B1D308: 0x09B1D308-0x09B1D370, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D308_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

unsigned char Unk089BCB48::vfunc_E0() {
    if (this->unk1E8 != 0x30 && this->unk1E8 != 0x56) {
        return 0;
    }
    if (this->unk280 != 2) {
        if (this->unk613 == 0 && this->unk579 < 2) {
            return 1;
        }
    }
    return 0;
}
