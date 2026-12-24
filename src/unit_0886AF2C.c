/* unit_0886AF2C: 0x0886AF2C-0x0886B064 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */

#include "unk_quest.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void func_0886E0D8(Unk08A62C7C *, u16, s32);
extern void func_08873044(Unk08A62C7C *, u8, s32, s32);

s32 func_0886AF2C(Unk08A62C7C *arg0, s32 arg1) {
    Unk08A62C7C_728 *e;
    s32 ret;
    s32 i;
    Unk08A62C7C *p;

    e = arg0->unk728;
    ret = 0;
    i = 0;
    p = arg0;
    for (; i < 2; i++, e++, p = (Unk08A62C7C *)((char *)p + 8)) {
        if (e->unk0 & 0x60) {
            continue;
        }
        if ((e->unk0 & 0x11) == 0x11 && e->unk4 == (u16)arg1) {
            if (e->unk0 & 0x100) {
                e->unk0 |= 0x40;
                return 0;
            }
            if (--e->unk6 <= 0) {
                func_0886E0D8(arg0, i, 0x200);
                ret = 1;
            } else {
                func_08873044(arg0, arg1, e->unk6, p->unk738[0].unk6);
            }
        }
        if ((e->unk0 & 0x8014) == 0x8014 && e->unk4 == (u16)arg1) {
            func_0886E0D8(arg0, i, 0x8000);
            ret = 1;
        }
    }
    return ret;
}
