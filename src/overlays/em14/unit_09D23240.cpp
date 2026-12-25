/* unit_09D23240: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23240_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09D26F30_em14(Unk089BBD80 *);
void func_09D23240_em14(Unk089BBD80 *p);
}

void func_09D23240_em14(Unk089BBD80 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x74, 0, 0);
        func_08865CEC(p, 0);
        break;
    case 1:
        if (func_08864348(15.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        p->unk1F4 += 0x360;
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x74, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(15.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
        }
        break;
    case 4:
        p->unk1F4 += 0x360;
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D26F30_em14(p);
        }
        break;
    }
}
