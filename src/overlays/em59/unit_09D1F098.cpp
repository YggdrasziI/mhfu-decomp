/* unit_09D1F098: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F098_em59.
 * Same code as func_09D1FF98_em02 (src/overlays/em02/unit_09D1FF98.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_09D1DFA8_em59(Unk089BF0D8 *p);
void func_09D1F098_em59(Unk089BF0D8 *p);
}

void func_09D1F098_em59(Unk089BF0D8 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 2, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            (p->unk1D5)++;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
