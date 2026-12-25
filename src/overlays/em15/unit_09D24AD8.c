/* unit_09D24AD8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24AD8_em15.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_09D1EBE8_em15(Unk09AC46B0 *);
extern void func_09D27C00_em15(Unk09AC46B0 *);

void func_09D24AD8_em15(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0x6D, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk244 = -50.0f;
        p->unk254 = -5.0f;
        func_09D27C00_em15(p);
        p->unk529 = 5;
        func_09ABAEF0((UnkObj_A *)p);
        break;
    case 1:
        p->unk529 = 5;
        if (func_08864348(&p->unk80, 0, 12.0f)) {
            p->unk1D5 += 1;
            p->unk204 -= 580.0f * p->unk220;
            p->unk529 = 0;
        }
        break;
    case 2:
        func_09AC8DE0((UnkObj_A *)p, (char *)&p->unk1F0);
        if (p->unk204 <= p->unk2CC) {
            p->unk204 = p->unk2CC;
            p->unk1D5 += 1;
            p->unk280 = 0;
            func_09AC5228((UnkObj_A *)p, 0x75, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EBE8_em15((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
