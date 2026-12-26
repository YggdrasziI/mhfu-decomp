/* unit_09B28D00: 0x09B28D00-0x09B28E50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B28D00_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B28D00_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

unsigned char Unk089BCB48::vfunc_DC(unsigned char kind) {
    Unk089BCB48_790 *p = &this->unk790;
    u8 c;

    switch (kind) {
    case 1:
        return this->unk613 != 0;
    case 2:
        c = this->unk1E8;
        if ((c == 0x43 || c == 0x57) && p->unk6D == 0) {
            return 0;
        }
        return 1;
    case 3:
        c = this->unk1E8;
        if ((c == 0x43 || c == 0x57) &&
            (this->unk57C[2].unk6 < 2 || p->unk6B >= 2)) {
            return 0;
        }
        return 1;
    case 4:
        c = this->unk1E8;
        if ((c == 0x43 || c == 0x57) && this->unk4AE == 0) {
            return 1;
        }
        return 0;
    case 5:
        c = this->unk1E8;
        if ((c == 0x43 || c == 0x57) && this->unk57C[2].unk6 < 2) {
            return 0;
        }
        return 1;
    }
    return 0;
}
