/* func_09D21D30_em14 (ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {
extern char D_09D2AFD8_em14[];

extern void func_09AD9DD0(UnkObj_A *, char *);
extern u8 func_09AD9DE0(UnkObj_A *, char *);
extern void func_09D1FAF0_em14(Unk089BBD80 *);
void func_09D21D30_em14(Unk089BBD80 *p);
}

void func_09D21D30_em14(Unk089BBD80 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 4;
        p->unk410 &= ~2;
        func_09AD9DD0(p, D_09D2AFD8_em14);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2AFD8_em14) == 1) {
            p->unk1D5 += 1;
            func_09D1FAF0_em14(p);
        }
        break;
    }
}
