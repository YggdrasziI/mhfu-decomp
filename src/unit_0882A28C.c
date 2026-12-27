/* unit_0882A28C: 0x0882A28C-0x0882A43C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Small state machine (hypothesis: a fade effect) drawing one quad through
 * func_0882C11C. The two volatile reads in case 2 only fix the load order
 * (D_089386F0, then e->unk9, then D_089386F2), nothing else showed it.
 */
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern s16 D_089386F0;
extern s16 D_089386F2;
extern s16 D_089386F4;
extern s16 D_089386F6;
extern s16 D_089386F8;

extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s32, u8, u8, u8, u8, s32);

void func_0882A28C(Unk089CBBEC *arg0, Unk089CBBEC_112A *e) {
    switch (e->unk0) {
    case 0:
        e->unk9 = 6;
        e->unkA = 0x40;
        if (e->unk8 <= 0) {
            e->unk0++;
        } else {
            e->unk8--;
        }
        break;
    case 1:
        e->unk8 = D_089386F4;
        e->unk0++;
        break;
    case 2: {
        u8 dw = *(volatile u8 *)&D_089386F0;
        u8 w = *(volatile u8 *)&e->unk9;
        u8 da = D_089386F2;
        e->unk9 = w + dw;
        e->unkA += da;
        e->unk8--;
        if (e->unk8 <= 0) {
            e->unk0++;
        }
        func_0882C11C(arg0, e->unk4 - (e->unk9 >> 1), e->unk6 - (D_089386F8 >> 1), e->unk9, D_089386F8,
                      0x80, 0x20, 0xCC, e->unkA, 0x81);
        break;
    }
    case 3:
        if (e->unkA - D_089386F6 <= 0) {
            e->unk0++;
        } else {
            e->unkA -= D_089386F6;
            func_0882C11C(arg0, e->unk4 - (e->unk9 >> 1), e->unk6 - (D_089386F8 >> 1), e->unk9, D_089386F8,
                          0x80, 0x20, 0xCC, e->unkA, 0x81);
        }
        break;
    case 4:
        e->unk2 = 0;
        break;
    }
}
