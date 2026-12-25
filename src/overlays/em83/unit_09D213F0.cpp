/* unit_09D213F0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D213F0_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D213F0_em83 (em83.ovl, ULES01213)
 *
 * Two-state update driven by the byte at +0x1D5. State 0 sets up fields
 * and calls the init helpers; state 1 counts down +0x414, advances the
 * angle at +0x1F4 and updates the sub-object at +0x790. Field names are
 * their offsets.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D1E8D0_em83(Unk09AC46B0 *, s32);
extern void func_09ACF980(UnkObj_A *, char *, f32, f32);
extern void func_09AC8CF8(UnkObj_A *, char *);
void func_09D213F0_em83(Unk089BB4A4 *o);
}

void func_09D213F0_em83(Unk089BB4A4 *o) {
    Unk089BB4A4_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AC5228((UnkObj_A *)o, 0x73, 0, 0);
        o->unk414 = 0x84;
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 40.0f;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09D1E8D0_em83(o, 0);
        }
        o->unk1F4 -= 0x1F0;
        o->unk1F4 = *(u16 *)&o->unk1F4;
        func_09ACF980((UnkObj_A *)o, (char *)&p->unk20, 0.0f, 0.0f);
        p->unk24 = o->unk1F4;
        p->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        break;
    }
}
