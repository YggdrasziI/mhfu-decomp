/* func_09D23A58_em40 (em40.ovl, ULES01213)
 * Close relative: func_09D1ECA0_em40 (src/overlays/em40/unit_09D1ECA0.c).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D2F630_em40(Unk089BB798 *);
extern void func_09D1CDC8_em40(Unk089BB798 *);
void func_09D23A58_em40(Unk089BB798 *p);
}

void func_09D23A58_em40(Unk089BB798 *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x6F, 0, 0);
        break;
    case 1:
        if ((u8)func_08864348(&p->unk80, 0, 28.0f) == 1) {
            func_09D2F630_em40(p);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1CDC8_em40(p);
        }
        break;
    }
}
