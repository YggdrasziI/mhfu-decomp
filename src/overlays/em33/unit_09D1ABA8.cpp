#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
void func_09D1ABA8_em33(Unk089BB894 *o);
}

void func_09D1ABA8_em33(Unk089BB894 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk4B6 = 2;
        func_09AC5228(o, 0x40, 0, 0);
        break;
    case 1:
        o->unk4B6 = 2;
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            o->unk4B6 = 0;
            func_09D1E330_em33(o);
        }
        break;
    }
}
