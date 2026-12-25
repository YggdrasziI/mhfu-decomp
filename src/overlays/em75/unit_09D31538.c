/* unit_09D31538: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D31538_em75.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* Scripted sequence on the byte at +0x1D5 (0 to 7). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1C910_em75(Unk09AC46B0 *, s32, s32, f32);
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);

void func_09D31538_em75(Unk09AC46B0 *p) {
    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228((UnkObj_A *)p, 0x33, 1, 0);
        p->unk280 = 0;
        p->unk200 = 11815.0f;
        p->unk204 = 300.0f;
        p->unk208 = 10200.0f;
        p->unk1F4 = 0xCE39;
        p->unk414 = 120;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x2D, 1, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x3A, 1, 0);
            p->unk414 = 2;
            p->unk200 = 11330.0f;
            p->unk204 = 300.0f;
            p->unk208 = 10530.0f;
            p->unk1F4 = 0xCAAB;
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x50, 1, 0);
            }
        }
        break;
    case 4:
        if (func_08864408(&p->unk80, 0, 350.0f)) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x2E, 1, 0);
            p->unk200 = 9550.0f;
            p->unk204 = 300.0f;
            p->unk208 = 11950.0f;
            p->unk1F4 = 0x5B06;
        }
        break;
    case 5:
        if ((u8)func_08864348(&p->unk80, 0, 116.0f) == 1) {
            func_09D1C910_em75(p, 0, 0, 1.0f);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x11, 0, 0);
            p->unk5D0 = 10170.0f;
            p->unk5D4 = 300.0f;
            p->unk5D8 = 12070.0f;
            p->unk1F0 = 0;
            p->unk1F8 = 0;
            p->unk414 = 80;
        }
        break;
    case 6:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    case 7:
        if (func_0884FB38(D_089CC438, 0x15C) == 1) {
            p->unk1D5 += 1;
            func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
