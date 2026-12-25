/* unit_09D1FF68: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FF68_em83.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
extern void func_09D1E850_em83(Unk09AC46B0 *, s32);

void func_09D1FF68_em83(Unk09AC46B0 *p, s32 kind) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        func_09D1E958_em83(p, 0, 0);
        p->unk410 &= ~2;
        switch (kind) {
        case 0:
        case 1:
        case 3:
        default:
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x8C, 0, 0);
            break;
        case 2:
        case 4:
            p->unk1D5 = 2;
            func_09AC5228((UnkObj_A *)p, 0x7A, 0, 0);
            break;
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            p->unk280 = 1;
            func_09AC5228((UnkObj_A *)p, 0x7A, 0, 0);
        }
        break;
    case 2:
        func_09AD9A10((UnkObj_A *)p, 0x80, 0);
        if (p->unk76C <= 0.0f) {
            switch (kind) {
            case 0:
            case 2:
            case 4:
                p->unk1D5 += 1;
                p->unk280 = 0;
                func_09AC5228((UnkObj_A *)p, 0x7C, 0, 0);
                break;
            case 1:
            case 3:
                p->unk1D5 = 4;
                func_09D1E850_em83((Unk09AC46B0 *)(UnkObj_A *)p, 1);
                break;
            }
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1E850_em83((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
}
