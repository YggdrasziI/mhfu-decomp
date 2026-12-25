/* unit_09D31228: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D31228_em75.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* Scripted sequence on the byte at +0x1D5 (0 to 6). */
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
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);

void func_09D31228_em75(Unk09AC46B0 *p) {
    p->unk410 &= ~1;
    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        p->unk638 &= ~0x8000;
        p->unk4 |= 4;
        p->unk280 = 0;
        p->unk200 = 6200.0f;
        p->unk204 = 0.0f;
        p->unk208 = 8800.0f;
        p->unk1F4 = 0x4000;
        p->unk414 = 540;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x2F, 0, 0);
            p->unk638 |= 0x8000;
            p->unk4 &= ~4;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x30, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x50, 1, 0x6E);
        }
        break;
    case 4:
        if (func_08864348(&p->unk80, 0, 182.0f)) {
            p->unk1F4 = 0x2AAB;
        }
        if (func_08864408(&p->unk80, 0, 286.0f)) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 7, 1, 6);
            p->unk1F4 = 0xEE39;
        }
        break;
    case 5:
        if (func_08864408(&p->unk80, 0, 16.0f)) {
            if (!func_08864408(&p->unk80, 0, 44.0f)) {
                p->unk1F4 -= (u16)(1170.0f * p->unk4B0);
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x2E, 8, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x15B) == 1) {
            p->unk1D5 += 1;
            p->unk4B4 = 0;
            p->unk35E = 0;
            p->unk410 |= 1;
            func_09D26158_em75((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
