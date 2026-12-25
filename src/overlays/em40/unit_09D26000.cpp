/* func_09D26000_em40 (em40.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09D1CDC8_em40(Unk089BB798 *);
void func_09D26000_em40(Unk089BB798 *o);
}

void func_09D26000_em40(Unk089BB798 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1CDC8_em40(o);
        }
        break;
    }
}
