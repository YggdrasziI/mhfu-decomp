/* unit_09D234A0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D234A0_em15.
 */

/* func_09D234A0_em15 (em15.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): sets +0x529, copies +0x2A0 to +0x204,
 * advances the byte state at +0x1D5 and calls virtual slot 0x88. VObj is a
 * placeholder class; field names are their offsets.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern "C" u8 func_09AD9A10(Unk09AC46B0 *, s32, u8);
extern "C" void func_09AB9070(Unk09AC46B0 *, char *);

extern "C" void func_09D234A0_em15(Unk089BBC84 *o) {
    o->unk529 = 5;
    o->unk200.y = o->unk2A0;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x77, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(o, 0x40, 0) == 1) {
            o->unk1D5++;
            o->unk506 = 1;
            o->unk508 = 0;
            o->unk504 = o->unk542;
            o->unk50A = o->unk506;
            o->unk50C = o->unk508;
            o->unk50E = o->unk504;
            func_09AB9070(o, (char *)&o->unk5D0);
            o->unk414 = 300;
            o->vfunc_88(2, 0x21, 1);
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            if (o->unk6DB) {
                o->vfunc_88(2, 0x21, 1);
            }
        }
        break;
    }
}
