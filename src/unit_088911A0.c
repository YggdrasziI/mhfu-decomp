/* unit_088911A0: 0x088911A0-0x088912BC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_text.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

void func_088911A0(Unk08A631A8 *arg0, u16 *arg1) {
    s8 idx = arg0->unk12F;
    s32 wraps = 0;
    u8 *countp = (u8 *) (idx + (s32) arg0) + 0x134;
    u8 count = *countp;
    Unk08A631A8_228 *e;
    u16 *dst;
    u16 c;

    if (count < 0x80) {
        e = arg0->unk140[idx] + count;
        *countp = count + 1;
        e->unk0 = arg0->unk120;
        e->unk2 = arg0->unk122;
        e->unk4 = arg0->unk12C;
        e->unk5 = arg0->unk12D;
        e->unk7 = arg0->unk15F;
        e->unk6 = arg0->unk12E;
        dst = (u16 *) (arg0->unk22CF8 + arg0->unk160);
        e->unk8 = dst;
        while ((c = *arg1) != 0) {
            *dst = c;
            arg0->unk160 += 2;
            dst++;
            arg1++;
            if (arg0->unk160 >= 0x3000) {
                arg0->unk160 = 0x2FFE;
                dst = (u16 *) (arg0->unk22CF8 + arg0->unk160);
                wraps++;
            }
        }
        *dst = 0;
        if (wraps == 0) {
            arg0->unk160 += 2;
            if (arg0->unk160 >= 0x3000) {
                arg0->unk160 = 0x2FFE;
            }
        }
    }
}
