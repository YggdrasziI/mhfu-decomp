/* func_09D1CD60_em55 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B0F0_em55(Unk09AC46B0 *);

void func_09D1CD60_em55(UnkObj_A *o, s32 a1) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 0;
        func_09AC5228(o, a1 + 0x37, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1B0F0_em55((Unk09AC46B0 *)o);
        }
        break;
    }
}
