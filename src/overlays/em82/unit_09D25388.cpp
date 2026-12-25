/* func_09D25388_em82 (em82.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern s32 func_09AD95B8(Unk09AC46B0 *, u16, u16, u16, u16);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1D140_em82(Unk089BB5A0 *);
void func_09D25388_em82(Unk089BB5A0 *o, s32 a1);
}

void func_09D25388_em82(Unk089BB5A0 *o, s32 a1) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
    case 1:
        if (func_09AD95B8(o, 0xE38, 3, 6, 5) != 0 || a1 == 1) {
            o->unk1D5 += 1;
            o->unk410 &= ~2;
            func_09AC5228(o, 0x69, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk410 &= ~2;
            o->unk1D5 += 1;
            func_09D1D140_em82(o);
        }
        break;
    }
}
