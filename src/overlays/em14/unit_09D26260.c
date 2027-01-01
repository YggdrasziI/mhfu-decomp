/* unit_09D26260: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26260_em14.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09D1FAB0_em14(Unk09AC46B0 *);

void func_09D26260_em14(Unk09AC46B0 *p) {
    *(signed char *)&p->unk4B6 = 2;
    p->unk575 = 2;
    *(signed char *)&p->unk276 = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        if (p->unk324[0] != 0x450) {
            func_09AC5228((UnkObj_A *)p, 0x68, 0, 0);
            p->unk575 = 2;
            *(signed char *)&p->unk276 = 2;
            *(signed char *)&p->unk280 = 4;
        } else if (p->unk80.unk10[0].unk2E != 0) {
            *(signed char *)&p->unk280 = 4;
        } else {
            *(signed char *)&p->unk280 = 0;
        }
        *(signed char *)&p->unk523 = 1;
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E != 0) {
            *(signed char *)&p->unk280 = 4;
        } else {
            *(signed char *)&p->unk280 = 0;
            if (!func_08864408((UnkObj_A_80 *)((char *)&p->unk80), 0, 100.0f)) {
                p->unk575 = 2;
                *(signed char *)&p->unk276 = 2;
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            *(signed char *)&p->unk523 = 0;
            func_09D1FAB0_em14(p);
        }
        break;
    }
    p->unk4C0 = 2;
}
