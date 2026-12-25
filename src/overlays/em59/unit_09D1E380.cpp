/* unit_09D1E380: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E380_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E380_em59: state +0x1D5: starts an action, waits for bit 0 of +0xBC to
 * clear, then for +0x6DB, and ends with func_09D1DFA8_em59. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(Unk089BF0D8 *);
void func_09D1E380_em59(Unk089BF0D8 *p);
}

void func_09D1E380_em59(Unk089BF0D8 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        p->unk410 |= 2;
        func_09AC5228(p, 1, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        (p->unk1D5)++;
    case 2:
        if ((s32)(p->unk6DB != 0) != 0) {
            (p->unk1D5)++;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
