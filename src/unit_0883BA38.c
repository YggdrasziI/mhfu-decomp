/* unit_0883BA38: 0x0883BA38-0x0883BB10 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 */
#include "unk_ui.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

extern s32 func_0881C45C(Unk089CBBEC *, u8 *, s32, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, s32, u8);

s32 func_0883BA38(Unk089CBBEC *p, s32 a) {
    u8 lo;
    u8 hi;

    hi = (u32)p->unk57F >> 2;
    lo = (s32)p->unk57F % 4;
    if (func_0881C45C(p, &lo, a, 4) != 0) {
        p->unk57F = lo + hi * 4;
    } else if (func_0881C2E4(p, &hi, a, 3) != 0) {
        p->unk57F = lo + hi * 4;
    }
    if ((u16)a & 0x4000) {
        p->unk530->unk565 = p->unk57F + 1;
    }
    return a;
}
