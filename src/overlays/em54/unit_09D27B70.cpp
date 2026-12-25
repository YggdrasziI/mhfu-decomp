/* unit_09D27B70: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27B70_em54.
 * Same shape as func_09D26468_em82 (src/overlays/em82/unit_09D26468.c) with
 * two more states.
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
extern void func_09D211F8_em54(Unk09AC46B0 *, s32, s32);
void func_09D27B70_em54(Unk089BECA0 *p);
}

void func_09D27B70_em54(Unk089BECA0 *p)
{
    u8 st = p->unk1D5;
    Unk089BECA0_790 *s = &p->unk790;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        func_09ABAEF0((UnkObj_A *)p);
        func_09AC5228((UnkObj_A *)p, 0x40, 0, 0);
        if (p->unk244 > -50.0f) {
            p->unk244 = -50.0f;
        }
        *(s32 *)&p->unk250 = 0;
        p->unk254 = -10.0f;
        *(s32 *)&p->unk258 = 0;
        s->unk20 = 0;
        s->unk28 = 0;
        break;
    case 1:
        s->unk24 = p->unk1F4;
        func_09AC8DE0((UnkObj_A *)p, (s32 *)&s->unk20);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5++;
            p->unk204 = p->unk2CC;
            p->unk280 = 0;
            func_09AC5228((UnkObj_A *)p, 0x41, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228((UnkObj_A *)p, 0x42, 0, 0);
            p->unk414 = 2;
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (--p->unk414 <= 0) {
                p->unk1D5++;
                func_09AC5228((UnkObj_A *)p, 0x43, 0, 0);
            }
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D211F8_em54(p, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    }
}
