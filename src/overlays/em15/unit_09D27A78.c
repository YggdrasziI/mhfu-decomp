/* unit_09D27A78: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27A78_em15.
 * Same code as func_09D27A28_em15 (src/overlays/em15/unit_09D27A28.c) with other symbols and constants.
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09D27A78_em15(Unk09AC46B0 *o, u8 v)
{
    u8 *p = (u8 *)o + 0x790;
    u8 k = ((u8 *)o)[0x1E8];

    if (k == 0xF || k == 0x2D) {
        if (((u8 *)o)[0x6DB] != 0) {
            p[0x51] = v;
        }
    }
}
