/* unit_0886E828: 0x0886E828-0x0886E92C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */

#include "unk_quest.h"

#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern void func_0886E92C(Unk08A62C7C *, s32);
extern void func_0886E978(Unk08A62C7C *, s32);

s32 func_0886E828(Unk08A62C7C *arg0, s32 arg1) {
    s32 i;
    s32 mask;
    s32 flags;

    mask = 0;
    for (i = 0; i < 2; i++) {
        flags = arg0->unk728[i].unk0;
        if (flags & 0x10) {
            if (flags & 0x20) {
                mask |= 1 << i;
            }
            if ((flags & 0x440) == 0x40) {
                arg0->unk728[i].unk0 |= 0x400;
                if (arg1 != 0) {
                    func_0886E92C(arg0, 0);
                }
                return 0;
            }
        }
    }
    switch (*(u8 *)&arg0->unk67C) {
    case 1:
        if ((mask & 1) == 1) {
            if (arg1 != 0) {
                func_0886E978(arg0, 0);
            }
            return 1;
        }
        break;
    case 2:
        if ((mask & 3) == 3) {
            if (arg1 != 0) {
                func_0886E978(arg0, 0);
            }
            return 1;
        }
        break;
    }
    return 0;
}
