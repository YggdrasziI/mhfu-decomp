/* unit_09D22A88: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22A88_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AD7A08(Unk09AC46B0 *, char *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09D1DFA8_em59(Unk089BF0D8 *);
void func_09D22A88_em59(Unk089BF0D8 *p, u8 arg);
}

void func_09D22A88_em59(Unk089BF0D8 *p, u8 arg) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x49, 0, 0);
        if (arg == 1) {
            func_09AD7A08(p, (char *)&p->unk200, 0);
        }
        break;
    case 1:
        if (func_08864348(96.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x3E, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
