/* unit_09D1E720: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E720_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* State machine on the byte at +0x1D5: state 0 starts animation 0x21, state 1
 * waits for bit 0 of +0xBC to clear. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(Unk089BF0D8 *);
void func_09D1E720_em59(Unk089BF0D8 *p);
}

void func_09D1E720_em59(Unk089BF0D8 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x21, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
