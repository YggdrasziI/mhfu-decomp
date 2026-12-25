/* func_09D1B788_em20 (em20.ovl, ULES01213) */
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
extern void func_09ACF5C8(UnkObj_A *p);
extern void func_09ACF688(UnkObj_A *p);
extern void func_09AD8780(UnkObj_A *p, s32 a);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09D1B788_em20(Unk09AC46B0 *p, s32 a1, u8 a2) {
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0x1:
        if (p->unk4B9 == 1) {
            a1 = 0x11;
        }
        break;
    case 0x8:
        p->unk5F2 = 0;
        break;
    case 0xB:
        if (p->unk1E8 == 0x14 || p->unk1E8 == 0x27) {
            a1 = 1;
        }
        break;
    case 0x22:
        func_09ACC7B8((UnkObj_A *)p);
        break;
    case 0x24:
        func_09ACC930((UnkObj_A *)p);
        break;
    case 0x28:
        func_09AD8780((UnkObj_A *)p, 10000);
        break;
    case 0x12:
        func_09ACF5C8((UnkObj_A *)p);
        break;
    case 0x14:
        func_09ACC3A0((UnkObj_A *)p);
        break;
    case 0x15:
        func_09ACC3A0((UnkObj_A *)p);
        break;
    case 0x17:
        func_09ACF688((UnkObj_A *)p);
        break;
    case 0x18:
        func_09ACC558((UnkObj_A *)p);
        break;
    case 0x1B:
        func_09ACC480((UnkObj_A *)p);
        break;
    case 0x1C:
        func_09ACC640((UnkObj_A *)p);
        break;
    case 0x1D:
        func_09ACC3A0((UnkObj_A *)p);
        break;
    case 0x1F:
        func_09ACC480((UnkObj_A *)p);
        break;
    }
    p->unk280 = 0;
    func_09AC8690((UnkObj_A *)p, 0, a1, a2);
}
