/* unit_09D24338: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24338_em14.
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
extern void func_09D1FAB0_em14(Unk089BBD80 *);
void func_09D24338_em14(Unk089BBD80 *p);
}

void func_09D24338_em14(Unk089BBD80 *p)
{
    u8 st;
    Unk089BBD80_790 *s;

    p->unk4B6 = 2;
    st = p->unk1D5;
    s = &p->unk790;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x4D, 0, 0);
        if (p->unk240.y > -50.0f) {
            p->unk240.y = -50.0f;
        }
        p->unk250.y = -10.0f;
        s->unk40 = 0;
        s->unk48 = 0;
        break;
    case 1:
        func_09AC8DE0(p, (s32 *)&s->unk40);
        if (p->unk200.y <= p->unk2CC) {
            p->unk1D5++;
            p->unk200.y = p->unk2CC;
            p->unk280 = 0;
            func_09AC5228(p, 0x4E, 0, 0);
            func_08865E40(p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1FAB0_em14(p);
            func_08865E40(p);
        }
        break;
    }
}
