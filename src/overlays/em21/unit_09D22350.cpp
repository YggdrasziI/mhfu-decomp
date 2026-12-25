/* func_09D22350_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09D1E418_em21(Unk089BB990 *);
void func_09D22350_em21(Unk089BB990 *p);
}

void func_09D22350_em21(Unk089BB990 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09D1E460_em21(p, 4, 0);
        p->unk4B6 = 2;
        func_09AC5228(p, 0x83, 0, 0);
        break;
    case 1:
        p->unk4B6 = 2;
        if ((u8) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            p->unk4B6 = 0;
            func_09D1E418_em21(p);
        }
        break;
    }
}
