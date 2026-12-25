/* unit_09D3C8D8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3C8D8_em75.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09ACC3A0(UnkObj_A *p);
extern void func_09ACC480(UnkObj_A *p);
extern void func_09ACC558(UnkObj_A *p);
extern void func_09ACC640(UnkObj_A *p);
extern void func_09ACC7B8(UnkObj_A *p);
extern void func_09ACC930(UnkObj_A *p);
extern void func_09ACF5C8(UnkObj_A *p);
extern void func_09ACF688(UnkObj_A *p);
extern void func_09AD8780(UnkObj_A *p, s32 a);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, u16 arg2, u8 arg3);

void func_09D3C8D8_em75(Unk09AC46B0 *p, u16 a1, u8 a2) {
    p->unk4B0 = 1.0f;
    p->unk280 = 0;
    switch ((u16)a1) {
    case 0x1:
        if (p->unk4B9 == 1 || p->unk1E8 == 0x4C || p->unk1E8 == 0x58) {
            a1 = 2;
        }
        break;
    case 0xB:
        func_09AD8780((UnkObj_A *)p, 1000);
        break;
    case 0xD:
        func_09ACF5C8((UnkObj_A *)p);
        break;
    case 0x1C:
        p->unk280 = 4;
        func_09ACF5C8((UnkObj_A *)p);
        p->unk523 = 0;
        break;
    case 0x1D:
        p->unk280 = 4;
    case 0xE:
        func_09ACF688((UnkObj_A *)p);
        break;
    case 0xF:
    case 0x1F:
        func_09ACC3A0((UnkObj_A *)p);
        break;
    case 0x10:
    case 0x20:
        func_09ACC558((UnkObj_A *)p);
        break;
    case 0x11:
        func_09ACC480((UnkObj_A *)p);
        break;
    case 0x12:
        func_09ACC640((UnkObj_A *)p);
        break;
    case 0x13:
        func_09ACC3A0((UnkObj_A *)p);
        break;
    case 0x14:
        func_09ACC480((UnkObj_A *)p);
        break;
    case 0x16:
        func_09ACC7B8((UnkObj_A *)p);
        break;
    case 0x17:
        func_09ACC930((UnkObj_A *)p);
        break;
    case 0x18:
        p->unk5F2 = 0;
        break;
    case 0x1E:
        p->unk280 = 4;
        break;
    }
    func_09AC8690((UnkObj_A *)p, 0, a1, a2);
}
