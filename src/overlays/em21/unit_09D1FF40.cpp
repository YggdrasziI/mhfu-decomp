/* func_09D1FF40_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E058_em21(Unk089BB990 *, u8);
extern s32 func_09D1E300_em21(Unk089BB990 *);
extern void func_09D1E418_em21(Unk089BB990 *);
void func_09D1FF40_em21(Unk089BB990 *o);
}

void func_09D1FF40_em21(Unk089BB990 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228(o, 0x6E, 0, 0);
        func_09D1E058_em21(o, 0);
        break;
    case 1:
        if (func_09D1E300_em21(o)) {
            o->unk1D5 += 1;
            func_09D1E418_em21(o);
        }
        break;
    }
}
