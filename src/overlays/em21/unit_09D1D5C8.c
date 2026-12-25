/* func_09D1D5C8_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09ACC3A0(UnkObj_A *p);
extern void func_09ACC480(UnkObj_A *p);
extern void func_09ACC558(UnkObj_A *p);
extern void func_09ACC640(UnkObj_A *p);
extern void func_09ACC7B8(UnkObj_A *p);
extern void func_09ACC930(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1D5C8_em21(Unk09AC46B0 *p, s32 a1, u8 a2) {
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0x5:
    case 0x8:
    case 0xE:
        func_09ACC3A0((UnkObj_A *)p);
        break;
    case 0xA:
    case 0xC:
    case 0x10:
        func_09ACC480((UnkObj_A *)p);
        break;
    case 0x6:
    case 0xF:
        func_09ACC558((UnkObj_A *)p);
        break;
    case 0xD:
    case 0x11:
        func_09ACC640((UnkObj_A *)p);
        break;
    case 0x13:
        func_09ACC640((UnkObj_A *)p);
        break;
    case 0x14:
        func_09ACC7B8((UnkObj_A *)p);
        break;
    case 0x15:
        p->unk5F2 = 0;
        break;
    case 0x16:
        func_09ACC930((UnkObj_A *)p);
        break;
    case 0x29:
        func_09ACC480((UnkObj_A *)p);
        break;
    case 0x2A:
        func_09ACC640((UnkObj_A *)p);
        break;
    }
    p->unk280 = 0;
    func_09AC8690((UnkObj_A *)p, 0, a1, a2);
}
