/* unit_09D32FA0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D32FA0_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* Two-state sequence on the byte at +0x1D5, timer at +0x414. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09D26158_em75(Unk089BB69C *, s16, s32);
void func_09D32FA0_em75(Unk089BB69C *p);
}


void func_09D32FA0_em75(Unk089BB69C *p) {
    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk414 = 5;
        if (p->unk1E8 == 0x58 && p->unk324[0] != 0x41B) {
            func_09AC8EE0(p, 0x33, 0, 0);
        }
        break;
    case 1:
        if (--p->unk414 <= 0) {
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
