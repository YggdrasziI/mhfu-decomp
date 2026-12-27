/* unit_09B0F040: 0x09B0F040-0x09B0F110, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F040_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0F040_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
}

void Unk089BC758::vfunc_6C(short arg1) {
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;

    n = (u8)func_08862748(this->unk50.unk0, (s16)arg1);
    p = func_08862768(this->unk50.unk0, (s16)arg1, 0);
    for (i = 0; i < n; i++, p++) {
        e = &this->unk50.unk8[*p];
        e->unk0[3] = this->unk230;
        switch ((s16)arg1) {
        case 0:
        case 1:
            switch (i) {
            case 2:
            case 3:
            case 4:
                e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
