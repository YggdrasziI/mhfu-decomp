/* unit_09D241C0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D241C0_em02.
 * Obj is a placeholder layout; field names are their offsets.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8DE0(UnkObj_A *, s32 *);
extern void func_09D1FA78_em02(Unk09AC46B0 *);
void func_09D23CD8_em02(Unk089BE6B0 *p);
}


void func_09D23CD8_em02(Unk089BE6B0 *p)
{
    u8 st = p->unk1D5;
    Unk089BE6B0_790 *s = &p->unk790;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x19, 0, 0);
        if (p->unk244 > -50.0f) {
            p->unk244 = -50.0f;
        }
        p->unk254 = -10.0f;
        func_09ABAEF0((UnkObj_A *)p);
        break;
    case 1:
        func_09AC8DE0((UnkObj_A *)p, (s32 *)&s->unk40);
        if (p->unk204 + 180.0f <= p->unk2CC) {
            p->unk1D5++;
            p->unk204 = p->unk2CC;
            p->unk280 = 0;
            func_09AC5228((UnkObj_A *)p, 0x1A, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1FA78_em02((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
