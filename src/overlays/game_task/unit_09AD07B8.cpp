/* unit_09AD07B8: 0x09AD07B8-0x09AD0820, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD07B8_game_task.
 */
#include "unk_objects.h"

/* func_09AD07B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

#include "unk_records.h"
#include "unk_types_game_task.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Unk09BC7E90 D_09BC7E90_game_task[];
}

void Unk09AC46B0::vfunc_4C() {
    Unk09BC7E90 *e = &D_09BC7E90_game_task[D_09BB89B0_game_task[this->unk1E8].unk14C[1]];
    s32 v = e->unk14;
    if (v < this->unk494) {
        this->unk494 -= v;
    } else {
        this->unk494 = 0;
    }
}
