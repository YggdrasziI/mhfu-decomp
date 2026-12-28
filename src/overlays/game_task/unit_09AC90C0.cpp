/* unit_09AC90C0: 0x09AC90C0-0x09AC9180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC90C0_game_task.
 */

/* func_09AC90C0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"
#include "unk_objects.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AD3B88_game_task(Unk09AC46B0 *self, s32 index, s32 value);
}

void Unk09AC46B0::vfunc_F4() {
    s32 i;
    s16 *p = (s16 *)D_09BB89B0_game_task[this->unk1E8].unk1A8[3];

    for (i = 0; i < 9; i++) {
        if (*p > 0) {
            this->unk57C[i].unk0 = 1;
            this->unk57C[i].unk1 = i;
            this->unk57C[i].unk2 = 0;
            this->unk57C[i].unk3 = 0;
            this->unk57C[i].unk4 = *p;
            func_09AD3B88_game_task(this, i, *p);
            this->unk57C[i].unk6 = 0;
        } else {
            this->unk57C[i].unk0 = 0;
        }
        p++;
    }
    this->unk4C2 = *p;
}
