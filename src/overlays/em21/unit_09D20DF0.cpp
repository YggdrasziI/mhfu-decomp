/* func_09D20DF0_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_08865E40(UnkObj_A *);
extern void func_09D28560_em21(Unk089BB990 *, float);
extern void func_09D1E418_em21(Unk089BB990 *);
void func_09D20DF0_em21(Unk089BB990 *p);
}

void func_09D20DF0_em21(Unk089BB990 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_09AC5228(p, 0x79, 0, 0);
        func_08865E40(p);
        p->unk200.y = p->unk2A0;
        break;
    case 1:
        p->unk1D5 += 1;
        func_09D28560_em21(p, 8.0f);
    case 2:
        if (func_08864348(&p->unk80, 0, 10.0f)) {
            p->unk1D5 += 1;
            func_09D1E418_em21(p);
        }
        break;
    }
}
