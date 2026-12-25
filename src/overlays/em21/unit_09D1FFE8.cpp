/* unit_09D1FFE8: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FFE8_em21.
 * Obj is a placeholder layout; field names are their offsets.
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
extern void func_09AC8DE0(UnkObj_A *, s32 *);
extern void func_09D1E460_em21(Unk09AC46B0 *, u8, u8);
extern void func_09D1E418_em21(Unk09AC46B0 *);
extern void func_09D28560_em21(Unk09AC46B0 *, float);
void func_09D1FFE8_em21(Unk089BB990 *p);
}

void func_09D1FFE8_em21(Unk089BB990 *p)
{
    u8 st = p->unk1D5;
    Unk089BB990_790 *s = &p->unk790;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_09AC5228((UnkObj_A *)p, 0x68, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk248 = 20.0f;
        p->unk244 = 2.0f;
        p->unk254 = 4.0f;
        s->unk20 = 0;
        s->unk28 = 0;
        break;
    case 1:
        s->unk24 = p->unk1F4;
        func_09AC8DE0((UnkObj_A *)p, (s32 *)&s->unk20);
        if (p->unk244 > 50.0f) {
            p->unk244 = 50.0f;
            p->unk254 = 0.0f;
        }
        if (p->unk204 > p->unk2A0) {
            p->unk204 = p->unk2A0;
            p->unk1D5++;
            func_09AC5228((UnkObj_A *)p, 0x86, 0, 0);
            func_09D28560_em21(p, 8.0f);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1E418_em21((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
