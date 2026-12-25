/* unit_09D247F0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D247F0_em15.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09C5B8E0(Unk09AC46B0 *, s32);
extern void func_09B64840(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern u8 func_09AD9A10(UnkObj_A *, s32, u8);
extern void func_09D1EBE8_em15(Unk09AC46B0 *);
void func_09D247F0_em15(Unk089BBC84 *p);
}

void func_09D247F0_em15(Unk089BBC84 *p) {
    p->unk790.unkB = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 3, 0, 0);
        break;
    case 1:
        if (func_08864408(&p->unk80, 0, 2.0f)) {
            p->unk1D5 += 1;
            func_09C5B8E0(p, 0xB);
        }
    case 2:
        if (func_08864348(&p->unk80, 0, 100.0f)) {
            p->unk1D5 += 1;
            func_09B64840(D_09C18FD0, p, 0x2C);
        }
    case 3:
        if (func_09AD9A10((UnkObj_A *)p, 0x40, 1) == 1) {
            p->unk414 = 1;
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 = 4;
            func_09D1EBE8_em15((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
