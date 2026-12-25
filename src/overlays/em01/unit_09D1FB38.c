/* unit_09D1FB38: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FB38_em01.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;


extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1A3D0_em01(Unk09AC46B0 *, u8);

void func_09D1FB38_em01(Unk09AC46B0 *p) {
    char *s = p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x44) = p->unk1F4;
        *(s32 *)(s + 0x48) = 0;
        func_08865E40((UnkObj_A *)p);
        p->unk244 = 20.0f;
        break;
    case 1:
        func_09AC8CF8((UnkObj_A *)p, s + 0x40);
        if (--p->unk414 <= 0 ||
            p->unk204 > 1000.0f + p->unk5D4) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1A3D0_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
