/* unit_09D21998: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21998_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em83 overlay (monster code): key-frame state machine on the byte at +0x1D5. */
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E8D0_em83(Unk089BB4A4 *, s32);
extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
extern void func_09D28A78_em83(Unk09AC46B0 *, s32);
void func_09D21998_em83(Unk089BB4A4 *o);
}

void func_09D21998_em83(Unk089BB4A4 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AC5228(o, 0x79, 0, 0);
        func_08865E40(o);
        o->unk200.y = o->unk2A0;
        break;
    case 1:
        o->unk1D5++;
        func_09D28A78_em83(o, 0);
        /* fallthrough */
    case 2:
        if (func_08864348(&o->unk80, 0, 10.0f)) {
            o->unk1D5++;
            func_09D1E8D0_em83(o, 0);
        }
        break;
    }
}
