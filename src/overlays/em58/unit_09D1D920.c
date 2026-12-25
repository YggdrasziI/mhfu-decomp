/* unit_09D1D920: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D920_em58.
 */
#include "unk_objects.h"

/* func_09D1D920_em58 (em58.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D211D0_em58(UnkObj_A *p);
extern void func_09D212C0_em58(UnkObj_A *p);
extern void func_09D21470_em58(UnkObj_A *p, s32 a1);
extern void func_09D1B788_em58(Unk09AC46B0 *p);

void func_09D1D920_em58(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        p[0x280] = 2;
        func_09AC5228((UnkObj_A *)p, 0x1F, 0, 0);
        func_09D211D0_em58((UnkObj_A *)p);
        break;
    case 1:
        func_09D212C0_em58((UnkObj_A *)p);
        func_09D21470_em58((UnkObj_A *)p, 1);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1B788_em58((Unk09AC46B0 *)p);
        }
        break;
    }
}
