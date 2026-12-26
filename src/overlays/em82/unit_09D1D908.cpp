/* unit_09D1D908: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D908_em82.
 * Same code as func_09D1D050_em20 (src/overlays/em20/unit_09D1D050.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D1D140_em82(Unk089BB5A0 *);
void func_09D1D908_em82(Unk089BB5A0 *p);
}

void func_09D1D908_em82(Unk089BB5A0 *p) {
    u16 a;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x64, 0, 0);
        p->unk76A = func_09AC8AF0(p, (char *)&p->unk200, (char *)&p->unk5D0);
        break;
    case 1:
        a = p->unk76A;
        if ((u16)((u16)(a - *(u16 *)&p->unk1F4) + 0x200) < 0x400U) {
            p->unk1F4 = a;
        }
        if (func_08864408(&p->unk80, 0, 60.0f)) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1D140_em82(p);
        }
        break;
    }
}
