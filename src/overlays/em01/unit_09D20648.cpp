/* unit_09D20648: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20648_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20648_em01: state machine on the u8 at +0x1D5. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09D1A350_em01(Unk089BBE7C *, s16, s32);
void func_09D20648_em01(Unk089BBE7C *p);
}

void func_09D20648_em01(Unk089BBE7C *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x2B, 0, 0);
        func_08865CEC(p, 0);
        break;
    case 1:
        p->unk1F4 -= 0x200;
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x2B, 0, 0);
        }
        break;
    case 2:
        p->unk1F4 -= 0x200;
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
