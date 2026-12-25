/* unit_09D20AC0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20AC0_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * func_09D20AC0_em83: three-step state at +0x1D5. Step 0 clears bit 1 of
 * +0x410, calls func_09AC5228(o, 0x68, 0, 0) and sets the floats +0x244,
 * +0x248 and +0x254; step 1 passes +0x7B0 to func_09AC8DE0, caps +0x244 at 50
 * and ends when +0x204 is above +0x2A0; step 2 waits for bit 0 of +0xBC to
 * clear, then calls func_09D1E8D0_em83(o, 0).
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_09D28A78_em83(Unk09AC46B0 *, s32);
extern void func_09D1E8D0_em83(Unk09AC46B0 *, s32);
void func_09D20AC0_em83(Unk089BB4A4 *o);
}

void func_09D20AC0_em83(Unk089BB4A4 *o) {
    Unk089BB4A4_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AC5228((UnkObj_A *)o, 0x68, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 20.0f;
        o->unk244 = 2.0f;
        o->unk254 = 4.0f;
        *(f32 *)&p->unk20 = 0.0f;
        *(f32 *)&p->unk28 = 0.0f;
        break;
    case 1:
        p->unk24 = o->unk1F4;
        func_09AC8DE0((UnkObj_A *)o, (char *)&p->unk20);
        if (o->unk244 > 50.0f) {
            o->unk244 = 50.0f;
            o->unk254 = 0.0f;
        }
        if (o->unk204 > o->unk2A0) {
            o->unk204 = o->unk2A0;
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x86, 0, 0);
            func_09D28A78_em83(o, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1E8D0_em83(o, 0);
        }
        break;
    }
}
