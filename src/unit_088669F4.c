/* unit_088669F4: 0x088669F4-0x08866AAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"

typedef int s32;
typedef unsigned char u8;

#pragma optimize_for_size off
void func_088669F4(Unk08A62C5C *arg0) {
    Unk08A62C5C_800A8 *e;
    s32 i;

    e = arg0->unk800A8;
    for (i = 0; i < 48; i++, e++) {
        if (e->unk4 != -1) {
            switch (e->unk0) {
            case 0:
                break;
            case 2:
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
}
