/* unit_09D1D298: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D298_em17.
 * Owns the jump table jtbl_09D32290_em17 (8 words).
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern f32 D_09BCC5A8[];
extern u16 D_09CE4808[];

extern void func_09AD0FA8(UnkObj_A *p);
extern void func_09AC73B0(UnkObj_A *p, s32 a1);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340(UnkObj_A *p);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC480(UnkObj_A *p);
extern void func_09ACC558(UnkObj_A *p);
extern void func_09ACC640(UnkObj_A *p);
extern void func_09ACC728(UnkObj_A *p);
extern void func_09ACC7B8(UnkObj_A *p);
extern void func_09ACC8A0(UnkObj_A *p);
extern void func_09ACC930(UnkObj_A *p);
extern void func_09AD0918(UnkObj_A *p);
extern void func_09AD3C70(UnkObj_A *p);
extern void func_09AD7F48(UnkObj_A *p, s32 a);
extern s32 func_09D1E6E0_em17(Unk09AC46B0 *p);
extern void func_09D1D8D0_em17(Unk09AC46B0 *p, s32 a1, u8 a2);
extern void func_09D1DAE0_em17(Unk09AC46B0 *p, s32 a1, u8 a2);
extern void func_09D1DE90_em17(Unk09AC46B0 *p, s32 a1, u8 a2);
extern void func_09D1E098_em17(Unk09AC46B0 *p, s32 a1, u8 a2);

static inline u16 cur_quest(void) {
    u8 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808[idx];
    return (k != 0xFFFF) ? k : idx;
}

void func_09D1D298_em17(Unk09AC46B0 *p, s32 a1, s32 a2, u8 a3) {
    if (p->unk6DB != 0) {
        func_09AD0FA8((UnkObj_A *)p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0((UnkObj_A *)p, 0);
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        if ((u8)func_09D1E6E0_em17(p) == 1) {
            a1 = 0;
            a2 = 0xC;
        }
    } else if (a3 != 0) {
        if ((u8)func_09D1E6E0_em17(p) == 1) {
            a1 = 0;
            a2 = 0xC;
        }
    }
    switch ((u16)a1) {
    case 0:
        func_09D1D8D0_em17(p, a2, a3);
        break;
    case 1:
        func_09D1DAE0_em17(p, a2, a3);
        break;
    case 2:
        func_09D1DE90_em17(p, a2, a3);
        break;
    case 3:
        func_09D1E098_em17(p, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 4:
            p->unk2B8 |= 1;
            p->unk579 += 1;
            func_09AD0918((UnkObj_A *)p);
            break;
        case 0xC:
        case 0x15:
            func_09AD0918((UnkObj_A *)p);
            break;
        case 0xB:
            func_09ACC728((UnkObj_A *)p);
            break;
        case 0xE:
            func_09ACC728((UnkObj_A *)p);
            break;
        case 0x11:
            func_09AD3C70((UnkObj_A *)p);
            func_09AD7F48((UnkObj_A *)p, 2);
            break;
        case 0x12:
            func_09ACC7B8((UnkObj_A *)p);
            break;
        case 0x13:
            func_09ACC558((UnkObj_A *)p);
            break;
        case 0x14:
            func_09ACC640((UnkObj_A *)p);
            break;
        case 0x10:
        case 0x16:
            func_09ACC8A0((UnkObj_A *)p);
            break;
        case 0x17:
            func_09ACC930((UnkObj_A *)p);
            break;
        }
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 4) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
                func_09ADA340((UnkObj_A *)p);
            }
        }
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            if (cur_quest() == 0x16) {
                p->unk4B6 = 2;
                p->unk200 = 6270.0f;
                p->unk204 = 300.0f;
                p->unk208 = 5398.0f;
                a2 = 0;
                p->unk1F4 = 0x2000;
                p->unk280 = 0;
            } else {
                p->unk204 = D_09BCC5A8[p->unk29A];
                p->unk280 = 2;
            }
        }
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    case 6:
        switch ((u16)a2) {
        case 4:
            func_09ACC480((UnkObj_A *)p);
            break;
        }
        p->unk4B0 = 1.0f;
        func_09AC8690((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}
