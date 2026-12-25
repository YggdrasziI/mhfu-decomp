/* func_09D1C6A0_em40 (em40.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC728(UnkObj_A *p);
extern void func_09ACC7B8(UnkObj_A *p);
extern void func_09ACC558(UnkObj_A *p);
extern void func_09ACC640(UnkObj_A *p);
extern void func_09ACC8A0(UnkObj_A *p);
extern void func_09ACC930(UnkObj_A *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09AD3C70(UnkObj_A *p);
extern void func_09AD7F48(UnkObj_A *p, s32 a);

void func_09D1C6A0_em40(Unk09AC46B0 *p, s32 a1, u8 a2) {
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 4:
        func_09AD0918((UnkObj_A *)p);
        p->unk2B8 |= 1;
        p->unk579 += 1;
        break;
    case 0xB:
        func_09ACC728((UnkObj_A *)p);
        break;
    case 0xC:
        p->unk5F0 = 0x32;
        func_09AD0918((UnkObj_A *)p);
        break;
    case 0xE:
        func_09ACC728((UnkObj_A *)p);
        break;
    case 0x10:
        p->unk4C0 = 2;
        func_09AD0918((UnkObj_A *)p);
        break;
    case 0x11:
        func_09ACC7B8((UnkObj_A *)p);
        break;
    case 0x12:
        func_09ACC558((UnkObj_A *)p);
        break;
    case 0x13:
        func_09ACC640((UnkObj_A *)p);
        break;
    case 0x14:
        func_09AD3C70((UnkObj_A *)p);
        func_09AD7F48((UnkObj_A *)p, 5);
        break;
    case 0x15:
        func_09ACC8A0((UnkObj_A *)p);
        break;
    case 0x16:
        func_09ACC8A0((UnkObj_A *)p);
        break;
    case 0x17:
        func_09ACC930((UnkObj_A *)p);
        break;
    case 0x18:
        func_09AD0918((UnkObj_A *)p);
        break;
    }
    func_09AC8690((UnkObj_A *)p, 4, a1, a2);
}
