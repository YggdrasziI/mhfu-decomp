/* unit_09D1E420: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E420_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* State machine on the byte at +0x1D5: state 0 starts animation 0x1F, state 1
 * waits for bit 0 of +0xBC to clear, state 2 for the byte at +0x6DB. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(Unk089BF0D8 *);
void func_09D1E420_em59(Unk089BF0D8 *p);
}

void func_09D1E420_em59(Unk089BF0D8 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 |= 2;
        func_09AC5228(p, 0x1F, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        p->unk1D5 += 1;
    case 2:
        if ((s32)(p->unk6DB != 0) != 0) {
            p->unk1D5 += 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
