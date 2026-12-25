/* unit_09AD0820: 0x09AD0820-0x09AD0888, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0820_game_task.
 */
#include "unk_objects.h"

/* func_09AD0820_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Entry {
    u8 pad0[0x14];
    s32 w14;
} Entry;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Entry D_09BC7F20_game_task[];
}

void Unk09AC46B0::func_09AD0820_game_task() {
    Entry *e = &D_09BC7F20_game_task[D_09BB89B0_game_task[this->unk1E8].unk14C[2]];
    s32 d = e->w14;
    s32 v = this->unk498;

    if (d < v) {
        this->unk498 = v - d;
    } else {
        this->unk498 = 0;
    }
}
