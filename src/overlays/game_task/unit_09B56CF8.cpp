/* unit_09B56CF8: 0x09B56CF8-0x09B56E00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56CF8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B56CF8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
}

void Unk089BCE3C::vfunc_6C(short arg1) {
    s32 n;
    u8 *e;
    s32 i;
    char *q;

    n = (u8)func_08862748(this->unk50.unk0, (s16)arg1);
    e = func_08862768(this->unk50.unk0, (s16)arg1, 0);
    for (i = 0; i < n; i++, e++) {
        q = (char *)&this->unk50.unk8[*e];
        q[3] = this->unk230;
        switch ((s16)arg1) {
        case 0:
            switch (i) {
            case 0:
            case 2:
            case 3:
                if (this->unk324[0] == 0x42C) {
                    if (func_08864408(222.0f, &this->unk80, 0) != 0) {
                        q[3] = 0;
                    }
                }
                break;
            }
            break;
        }
    }
}
