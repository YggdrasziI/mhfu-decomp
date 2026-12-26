/* unit_09D24AD8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24AD8_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
extern void func_09D27C00_em15(Unk089BBC84 *);
void func_09D24AD8_em15(Unk089BBC84 *p);
}

void func_09D24AD8_em15(Unk089BBC84 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0x6D, 0, 0);
        func_08865E40(p);
        p->unk240.y = -50.0f;
        p->unk250.y = -5.0f;
        func_09D27C00_em15(p);
        p->unk529 = 5;
        func_09ABAEF0(p);
        break;
    case 1:
        p->unk529 = 5;
        if (func_08864348(&p->unk80, 0, 12.0f)) {
            p->unk1D5 += 1;
            p->unk200.y -= 580.0f * p->unk220.x;
            p->unk529 = 0;
        }
        break;
    case 2:
        func_09AC8DE0(p, (char *)&p->unk1F0);
        if (p->unk200.y <= p->unk2CC) {
            p->unk200.y = p->unk2CC;
            p->unk1D5 += 1;
            p->unk280 = 0;
            func_09AC5228(p, 0x75, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
