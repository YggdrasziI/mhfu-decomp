#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);
extern void func_09ACC3A0(Unk09AC46B0 *p);
extern void func_09ACC558(Unk09AC46B0 *p);
extern void func_09ACC7B8(Unk09AC46B0 *p);
void func_09D1E850_em02(Unk089BE6B0 *p, u16 a1, u8 a2);
}

void func_09D1E850_em02(Unk089BE6B0 *p, u16 a1, u8 a2) {
    *(s32 *)&p->unk4B0 = 0x3F800000;
    switch ((u16)a1) {
    case 1:
    case 2:
        if ((p->unk322 & 1) && a2) {
            a1 = 1;
        } else {
            a1 = 2;
        }
        break;
    case 4:
        func_09ACC3A0(p);
        break;
    case 5:
        func_09ACC558(p);
        break;
    case 6:
        func_09ACC7B8(p);
        break;
    }
    func_09AC8690(p, 0, a1, a2);
}
