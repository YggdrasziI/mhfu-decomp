/* unit_09D212A0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D212A0_em82.
 * Same code as func_09D1ED68_em01 (src/overlays/em01/unit_09D1ED68.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D212A0_em82 (em01.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_08865E64(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1D148_em82(Unk09AC46B0 *, u8);
void func_09D212A0_em82(Unk089BB5A0 *p);
}

void func_09D212A0_em82(Unk089BB5A0 *p) {
    Unk089BB5A0_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0xC, 0, 0);
        func_08865E64((UnkObj_A *)p);
        *(s32 *)&p->unk244 = 0;
        *(s32 *)&p->unk240 = 0;
        s->unk48 = 1;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 1);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
