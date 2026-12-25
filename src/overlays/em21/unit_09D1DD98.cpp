/* func_09D1DD98_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
#define B(o, k) (*(u8 *)((char *)(o) + (k)))

extern "C" {
extern u8 func_09D288F0_em21(Unk09AC46B0 *, u8);
extern void func_09AD9860(Unk09AC46B0 *, f32, f32, u16);
extern void func_09AC8690(Unk09AC46B0 *, s32, s32, u8);
void func_09D1DD98_em21(Unk09AC46B0 *o, s32 a1, u8 a2);
}

void func_09D1DD98_em21(Unk09AC46B0 *o, s32 a1, u8 a2)
{
    Unk089BB990_790 *q;

    o->unk4B0 = 1.0f;
    q = (Unk089BB990_790 *)o->unk790;
    switch ((u16)a1) {
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 12:
        if (o->unk6DB && func_09D288F0_em21(o, 0) == 0) {
            o->vfunc_88(0, 1, 1);
            return;
        }
        break;
    case 1:
    case 10:
        B((char *)q, 0x13) = 1;
        break;
    case 11:
        func_09AD9860(o, 1000.0f, -500.0f, 0);
        break;
    case 3:
    default:
        return;
    case 0:
    case 2:
    case 7:
        break;
    }
    func_09AC8690(o, 3, a1, a2);
}
