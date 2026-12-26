/* func_09D1A5D0_em55 (em55.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);

void func_09D1A5D0_em55(Unk09AC46B0 *p, u16 a1, u8 a2) {
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 3:
        p->unk280 = 0;
        break;
    case 4:
        p->unk280 = 1;
        break;
    }
    func_09AC8690((UnkObj_A *)p, 0, a1, a2);
}
