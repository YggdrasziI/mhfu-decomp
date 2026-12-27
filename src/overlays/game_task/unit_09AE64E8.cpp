/* unit_09AE64E8: 0x09AE64E8-0x09AE6678, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE64E8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
}

void Unk089BC26C::vfunc_6C(short kind) {
    s32 n;
    u8 *p;
    s32 i;
    u8 *q;

    n = (u8)func_08862748(this->unk50.unk0, (s16)kind);
    p = func_08862768(this->unk50.unk0, (s16)kind, 0);
    for (i = 0; i < n; i++, p++) {
        q = (u8 *)&this->unk50.unk8[*p];
        if (this->unk1E8 == 8) {
            q[0] = 0x65;
            q[1] = 0x60;
            q[2] = 0x41;
        }
        q[3] = this->unk230;
        switch ((s16)kind) {
        case 0:
            switch (i) {
            case 2:
                q[3] = 0;
                break;
            case 3:
                if (!(this->unk2B8 & 1)) {
                    q[3] = 0;
                }
                break;
            case 5:
            case 6:
                if (this->unk57C[0].unk6 >= 2) {
                    q[3] = 0;
                }
                break;
            }
            break;
        case 1:
            switch (i) {
            case 2:
                if (!(this->unk2B8 & 1)) {
                    q[3] = 0;
                }
                break;
            }
            break;
        case 2:
            switch (i) {
            case 2:
                q[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 0:
                if (this->unk57C[0].unk6 < 2) {
                    q[3] = 0;
                }
                break;
            }
            break;
        }
    }
}
