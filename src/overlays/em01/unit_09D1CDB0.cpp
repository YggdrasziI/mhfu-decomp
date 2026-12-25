/* unit_09D1CDB0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CDB0_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09D2EC88_em01(Unk089BBE7C *, u8);
extern s32 func_09D2EFC8_em01(Unk089BBE7C *);
extern void func_09D1A3D0_em01(Unk09AC46B0 *, u8);
void func_09D1CDB0_em01(Unk089BBE7C *p);
}

void func_09D1CDB0_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        if (p->unk1E8 == 0xB || p->unk1E8 == 0x29 || p->unk1E8 == 0x31) {
            func_09D2EC88_em01(p, 0xF);
        } else {
            func_09D2EC88_em01(p, 2);
        }
        q->unk18 = 0;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 38.0f)) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            func_09D2EFC8_em01(p);
        }
        break;
    case 2:
        if (func_09D2EFC8_em01(p) != 0) {
            p->unk1D5 += 1;
            func_09D1A3D0_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
}
