/* func_09D22478_em14 (em14.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAF0_em14(Unk089BBD80 *);
void func_09D22478_em14(Unk089BBD80 *o);
}

void func_09D22478_em14(Unk089BBD80 *o) {
    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        ((char *)o)[0x280] = 4;
        o->unk410 &= ~2;
        func_09AC5228(o, 1, 0, 0);
        o->unk414 = 90;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            (o->unk1D5)++;
            func_09D1FAF0_em14(o);
        }
        break;
    }
}
