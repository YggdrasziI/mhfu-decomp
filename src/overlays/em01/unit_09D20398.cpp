/* unit_09D20398: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20398_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1A350_em01(Unk089BBE7C *, s16, s32);
void func_09D20398_em01(Unk089BBE7C *p);
}

/* State machine on the u8 at +0x1D5. */
void func_09D20398_em01(Unk089BBE7C *p) {
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 |= 2;
        func_09AC5228(p, 0x24, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk410 &= ~2;
            p->unk1D5 += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
