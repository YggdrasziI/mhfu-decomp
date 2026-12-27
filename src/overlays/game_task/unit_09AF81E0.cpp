/* unit_09AF81E0: 0x09AF81E0-0x09AF8360, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF81E0_game_task.
 *
 * The middle switch's fallback arm is labelled `case 0: default:`: with a
 * bare `default:` the four hoisted case constants come out in another
 * order (4, 1, 2, 3 instead of 2, 3, 4, 1).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF81E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
}

void Unk089BC368::vfunc_6C(short a1) {
    Unk089BC368_790 *s;
    s32 n;
    u8 *p;
    s32 i;
    UnkObj_A_50_8 *e;

    s = &this->unk790;
    n = (u8)func_08862748(this->unk50.unk0, (s16)a1);
    p = func_08862768(this->unk50.unk0, (s16)a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = &this->unk50.unk8[*p];
        e->unk0[3] = this->unk230;
        switch ((s16)a1) {
        case 0:
        case 1:
            switch (s->unk5A) {
            case 0:
            default:
                switch (i) {
                case 2:
                case 3:
                case 4:
                    e->unk0[3] = 0;
                    break;
                }
                break;
            case 1:
                switch (i) {
                case 1:
                case 3:
                case 4:
                    e->unk0[3] = 0;
                    break;
                }
                break;
            case 2:
                switch (i) {
                case 1:
                case 2:
                case 4:
                    e->unk0[3] = 0;
                    break;
                }
                break;
            case 3:
                switch (i) {
                case 1:
                case 2:
                case 3:
                    e->unk0[3] = 0;
                    break;
                }
                break;
            }
            break;
        }
    }
}
