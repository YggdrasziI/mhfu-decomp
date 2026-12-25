/* unit_09D28780: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28780_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D211F8_em54(Unk089BECA0 *, s32, s32);
void func_09D28780_em54(Unk089BECA0 *p);
}

void func_09D28780_em54(Unk089BECA0 *p)
{
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x19, 0, 0x28);
        p->unk280 = 0;
        p->unk5F0 = 0x32;
        func_09ABAEF0(p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            p->unk280 = 1;
            func_09AC5228(p, 0x1B, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09AC5228(p, 0xB, 0, 0x1C);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
