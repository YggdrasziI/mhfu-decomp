#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC8630(UnkObj_A *, unsigned short, unsigned short);
void func_09D1CDD8_em40(Unk089BB798 *p, u8 mode);
}

void func_09D1CDD8_em40(Unk089BB798 *p, u8 mode) {
    p->unk280 = 2;
    p->unk4B5 = 1;
    p->unk4B0 = 1.0f;
    switch (mode) {
    case 0:
        func_09AC8630(p, 2, 0xE);
        break;
    case 1:
        func_09AC8630(p, 2, 0xF);
        break;
    }
}
