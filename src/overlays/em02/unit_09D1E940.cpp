#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AD9860(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);
void func_09D1E940_em02(Unk089BE6B0 *p, u16 a1, u8 a2);
}

void func_09D1E940_em02(Unk089BE6B0 *p, u16 a1, u8 a2) {
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0:
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 1:
        break;
    case 2:
        break;
    default:
        return;
    }
    func_09AC8690(p, 1, a1, a2);
}
