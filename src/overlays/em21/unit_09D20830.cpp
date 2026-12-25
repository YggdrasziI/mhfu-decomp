/* unit_09D20830: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20830_em21.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20830_em21 (em21.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09D1E460_em21(Unk09AC46B0 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1E418_em21(Unk09AC46B0 *);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
void func_09D20830_em21(Unk089BB990 *o);
}

void func_09D20830_em21(Unk089BB990 *o) {
    Unk089BB990_790 *p = &o->unk790;
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        func_09D1E460_em21(o, 4, 0);
        func_09AC5228((UnkObj_A *)o, 0x72, 0, 0);
        o->unk414 = 0x84;
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 40.0f;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09D1E418_em21((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        o->unk1F4 += 0x1F0;
        o->unk1F4 = *(u16 *)&o->unk1F4;
        func_09ACF980((UnkObj_A *)o, (char *)&p->unk20, 0.0f, 0.0f);
        p->unk24 = o->unk1F4;
        p->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        break;
    }
}
