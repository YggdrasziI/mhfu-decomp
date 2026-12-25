/* func_09D24738_em02 (em02.ovl, ULES01213): dispatch on the byte at 0x299. */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09D21920_em02(Unk089BE6B0 *p, s32 a1);
extern void func_09D219C0_em02(Unk089BE6B0 *p);
extern void func_09D21A40_em02(Unk089BE6B0 *p);
extern void func_09D21B10_em02(Unk089BE6B0 *p);
extern void func_09D21BE0_em02(Unk089BE6B0 *p, s32 arg);
extern void func_09D21D48_em02(Unk089BE6B0 *p, u8 arg1);
extern void func_09D21F88_em02(Unk089BE6B0 *p);
extern void func_09D220B8_em02(Unk089BE6B0 *p);
extern void func_09D22208_em02(Unk089BE6B0 *p);
extern void func_09D222C8_em02(Unk089BE6B0 *p);
extern void func_09D22500_em02(Unk089BE6B0 *p);
extern void func_09D22698_em02(Unk089BE6B0 *p);
extern void func_09D22CA8_em02(Unk089BE6B0 *p, s32 on);
extern void func_09D22F00_em02(Unk089BE6B0 *p);
extern void func_09D23290_em02(Unk089BE6B0 *p);
void func_09D24738_em02(Unk089BE6B0 *p);
}

void func_09D24738_em02(Unk089BE6B0 *p) {
    switch (p->unk299) {
    case 0: func_09D21920_em02(p, 0); break;
    case 1: func_09D219C0_em02(p); break;
    case 2: func_09D21A40_em02(p); break;
    case 3: func_09D21B10_em02(p); break;
    case 4: func_09D21BE0_em02(p, 0); break;
    case 5: func_09D21D48_em02(p, 0); break;
    case 6: func_09D21F88_em02(p); break;
    case 7: func_09D220B8_em02(p); break;
    case 8: func_09D22208_em02(p); break;
    case 9: func_09D222C8_em02(p); break;
    case 10: func_09D21D48_em02(p, 1); break;
    case 11: func_09D21D48_em02(p, 2); break;
    case 12: func_09D22500_em02(p); break;
    case 13: func_09D22698_em02(p); break;
    case 14: func_09D21BE0_em02(p, 1); break;
    case 15: func_09D21BE0_em02(p, 2); break;
    case 16: func_09D21BE0_em02(p, 3); break;
    case 17: func_09D21BE0_em02(p, 4); break;
    case 18: func_09D22CA8_em02(p, 4); break;
    case 19: func_09D21920_em02(p, 1); break;
    case 20: func_09D22F00_em02(p); break;
    case 21: func_09D23290_em02(p); break;
    case 22: func_09D21BE0_em02(p, 8); break;
    case 23: func_09D21BE0_em02(p, 9); break;
    case 24: func_09D21BE0_em02(p, 10); break;
    case 25: func_09D21BE0_em02(p, 11); break;
    case 26: func_09D21BE0_em02(p, 12); break;
    case 27: func_09D21BE0_em02(p, 13); break;
    }
}
