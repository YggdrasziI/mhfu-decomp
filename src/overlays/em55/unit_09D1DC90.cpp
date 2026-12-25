/* unit_09D1DC90: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DC90_em55.
 * Same code as func_09D26120_em02 (src/overlays/em02/unit_09D26120.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D1DC90_em55 (em02.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {
extern void func_09D1B0F0_em55(Unk09AC46B0 *p);
void func_09D1DC90_em55(Unk09AC46B0 *p);
}

void func_09D1DC90_em55(Unk09AC46B0 *p) {
    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = 5;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
