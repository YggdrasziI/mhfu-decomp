/* unit_09D278B8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D278B8_em54.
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
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09D211F8_em54(Unk089BECA0 *, s32, s32);
void func_09D278B8_em54(Unk089BECA0 *p);
}

void func_09D278B8_em54(Unk089BECA0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x49, 0, 0);
        break;
    case 1:
        if (func_08864348(104.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x3E, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
