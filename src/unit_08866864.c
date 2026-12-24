/* unit_08866864: 0x08866864-0x0886691C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_models.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;

void func_08866864(Unk08A62C5C *arg0) {
    Unk08A62C5C_800A8 *e = arg0->unk800A8;
    s32 i;

    for (i = 0; i < 0x30; i++, e++) {
        if (e->unk4 == -1) {
            continue;
        }
        switch (e->unk0) {
        case 0:
            break;
        case 1:
            arg0->unk80258[i] = 0;
            arg0->unk80318[i] = 0;
            if (arg0->unk803D8[i] != 3) {
                arg0->unk803D8[i] = 0;
            }
            arg0->unk800A8[i].unk0 = 0;
            arg0->unk800A8[i].unk4 = 0;
            break;
        }
    }
}
