/* unit_088675BC: 0x088675BC-0x088676D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_088675BC (ULES01213): field layout unknown, raw offsets. */

#include "unk_models.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

void func_088675BC(Unk08A62C5C *arg0, u16 arg1) {
    if (arg0->unk803D8[arg1] != 0) {
        if (arg0->unk803D8[arg1] == 4) {
            arg0->unk80318[arg1] = 0;
        } else {
            Unk08A62C5C_800A8 *e = &arg0->unk800A8[arg1];
            if (e->unk4 != -1) {
                goto end;
            }
            switch (e->unk0) {
            case 1:
                arg0->unk80228[0].unk4 -= arg0->unk80318[arg1];
                break;
            case 2:
                arg0->unk80228[1].unk4 -= arg0->unk80318[arg1];
                break;
            }
            arg0->unk80318[arg1] = 0;
        }
end:
        arg0->unk803D8[arg1] = 0;
        arg0->unk80408[arg1] = 0xFFFF;
    }
}
