/* unit_09D26468: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26468_em82.
 * Same code as func_09D25E98_em20 (src/overlays/em20/unit_09D25E98.c) with other symbols.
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
extern void func_09D27558_em82(Unk09AC46B0 *);
void func_09D26468_em82(Unk089BB5A0 *p);
}

void func_09D26468_em82(Unk089BB5A0 *p)
{
    u8 st = p->unk1D5;
    Unk089BB5A0_790 *s = &p->unk790;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        func_09ABAEF0((UnkObj_A *)p);
        func_09AC5228((UnkObj_A *)p, 0x4D, 0, 0);
        if (p->unk244 > -50.0f) {
            p->unk244 = -50.0f;
        }
        p->unk254 = -10.0f;
        s->unk10 = 0;
        s->unk18 = 0;
        break;
    case 1:
        func_09AC8DE0((UnkObj_A *)p, (s32 *)&s->unk10);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5++;
            p->unk204 = p->unk2CC;
            p->unk280 = 0;
            func_09AC5228((UnkObj_A *)p, 0x4E, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228((UnkObj_A *)p, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D27558_em82((Unk09AC46B0 *)(UnkObj_A *)p);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    }
}
