#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC3A0(UnkObj_A *p);
extern void func_09ACC558(UnkObj_A *p);
extern void func_09ACC7B8(UnkObj_A *p);

void func_09D1E850_em02(char *p, s32 a1, u8 a2) {
    *(s32 *)(p + 0x4B0) = 0x3F800000;
    switch ((u16)a1) {
    case 1:
    case 2:
        if ((*(u16 *)(p + 0x322) & 1) && a2) {
            a1 = 1;
        } else {
            a1 = 2;
        }
        break;
    case 4:
        func_09ACC3A0((UnkObj_A *)p);
        break;
    case 5:
        func_09ACC558((UnkObj_A *)p);
        break;
    case 6:
        func_09ACC7B8((UnkObj_A *)p);
        break;
    }
    func_09AC8690((UnkObj_A *)p, 0, a1, a2);
}
