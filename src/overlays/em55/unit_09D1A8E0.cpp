/* func_09D1A8E0_em55 (em55.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AD7F48(UnkObj_A *p, s32 a);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09D1A8E0_em55(Unk089BEE08 *p, s32 a1, u8 a2);
}

void func_09D1A8E0_em55(Unk089BEE08 *p, s32 a1, u8 a2) {
    Unk089BEE08_790 *q;
    u16 k;

    q = &p->unk790;
    p->unk4B0 = 1.0f;
    k = a1;
    switch (k) {
    case 2:
    case 3:
    case 4:
    case 5:
        q->unk29[k - 2] = 1;
        break;
    case 6:
    case 8:
        q->unk29[0] = 0;
        q->unk29[1] = 0;
        q->unk29[2] = 0;
        q->unk29[3] = 0;
        func_09AD7F48((UnkObj_A *)p, 1);
        break;
    case 9:
    case 10:
    case 11:
    case 12:
        q->unk29[k - 9] = 1;
        break;
    case 13:
    case 14:
    case 15:
    case 16:
        q->unk29[k - 13] = 2;
        break;
    case 17:
    case 18:
    case 19:
    case 20:
        q->unk29[k - 17] = 2;
        break;
    }
    func_09AC8690((UnkObj_A *)p, 4, a1, a2);
}
