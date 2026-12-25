/* unit_09D234D8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D234D8_em01.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09D1A3D0_em01(Unk09AC46B0 *, u8);
extern void func_09D2A6F0_em01(Unk09AC46B0 *, s32, s32, s32);
extern void func_09D2EB80_em01(Unk089BBE7C *, s32);
extern void func_09D2EC88_em01(Unk089BBE7C *, u8);
extern s32 func_09D2EFC8_em01(Unk089BBE7C *);
void func_09D234D8_em01(Unk089BBE7C *p);
}

void func_09D234D8_em01(Unk089BBE7C *p) {
    Unk089BBE7C_790 *q = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
        func_09D2EC88_em01(p, 0xD);
        break;
    case 1:
        func_09D2A6F0_em01(p, 0x78, 0x20, 0x23);
        func_09D2EFC8_em01(p);
        func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 2);
        if (func_08864348(&p->unk80, 0, 60.0f)) {
            p->unk1D5 += 1;
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x2E, 0, 0);
            func_09D2EC88_em01(p, 0x10);
        }
        break;
    case 2:
    case 3:
    case 4:
        func_09D2EFC8_em01(p);
        func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 2);
        if (func_08864348(&p->unk80, 1, 6.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 2, 0x1E94, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x2E, 4, 0);
        }
        break;
    case 5:
        func_09D2EFC8_em01(p);
        func_09AD9B50((UnkObj_A *)p, (u16)q->unk54, 2);
        if (func_08864348(&p->unk80, 1, 6.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 2, 0x1E94, 0);
        }
        if (func_08864348(&p->unk80, 0, 40.0f)) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0xF, 2, 0x22);
        }
        break;
    case 6:
        func_09D2EB80_em01(p, 1);
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1A3D0_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
