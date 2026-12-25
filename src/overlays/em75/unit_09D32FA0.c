/* unit_09D32FA0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D32FA0_em75.
 */
#include "unk_objects.h"

/* Two-state sequence on the byte at +0x1D5, timer at +0x414. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D26158_em75(Unk09AC46B0 *, s16, s32);

#define W(o) (*(s32 *)(p + (o)))
#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))

void func_09D32FA0_em75(char *p) {
    B(0x4B4) = 5;
    H(0x35E) = 5;
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5)++;
        W(0x414) = 5;
        if (B(0x1E8) == 0x58 && H(0x324) != 0x41B) {
            func_09AC8EE0((UnkObj_A *)p, 0x33, 0, 0);
        }
        break;
    case 1:
        if (--W(0x414) <= 0) {
            func_09D26158_em75((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
}
