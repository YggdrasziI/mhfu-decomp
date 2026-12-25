/* func_09D238E8_em02 (em02.ovl, ULES01213) */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

extern void func_09AD0918(UnkObj_A *p);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09D1FA78_em02(Unk09AC46B0 *);

void func_09D238E8_em02(Unk09AC46B0 *p) {
    func_09AD0918((UnkObj_A *)p);
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x1B, 0, 0);
        p->unk414 = 0x78;
        func_09ABAEF0((UnkObj_A *)p);
        D_089CC438->unk419 |= 2;
        p->unk3CF = 3;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x1C, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            p->unk3CF = 0;
            func_09AC5228((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1FA78_em02((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
