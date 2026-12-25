/* unit_09D20660: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20660_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1E8D0_em83(Unk09AC46B0 *, s32);
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
extern void func_09D28618_em83(Unk09AC46B0 *, s32);
void func_09D20660_em83(Unk089BB4A4 *p);
}

void func_09D20660_em83(Unk089BB4A4 *p) {
    u8 st = p->unk1D5;
    Unk089BB4A4_790 *sub = &p->unk790;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        func_09D1E958_em83(p, 4, 0);
        func_09AC5228((UnkObj_A *)p, 0x65, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk248 = 5.0f;
        p->unk258 = 1.0f;
        break;
    case 1:
        func_09ACF980((UnkObj_A *)p, (char *)&sub->unk20, 0.0f, 0.0f);
        sub->unk24 = p->unk1F4;
        sub->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)p, (char *)&sub->unk20);
        if (p->unk248 >= 50.0f) {
            p->unk248 = 50.0f;
        }
        if ((u8)func_09AD9A10((UnkObj_A *)p, 0x40, 2) == 1) {
            func_09D1E8D0_em83(p, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x66, 0, 0);
        }
        break;
    case 2:
        func_09ACF980((UnkObj_A *)p, (char *)&sub->unk20, 0.0f, 0.0f);
        sub->unk24 = p->unk1F4;
        sub->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)p, (char *)&sub->unk20);
        if (p->unk248 >= 50.0f) {
            p->unk248 = 50.0f;
        }
        p->unk76C -= p->unk248;
        if (p->unk76C <= 0.0f) {
            p->unk1D5 += 1;
            func_09D1E8D0_em83(p, 0);
        }
        func_09D28618_em83(p, 1);
        break;
    }
}
