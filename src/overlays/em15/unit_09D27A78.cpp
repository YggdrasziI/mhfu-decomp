/* unit_09D27A78: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27A78_em15.
 * Same code as func_09D27A28_em15 (src/overlays/em15/unit_09D27A28.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D27A78_em15(Unk089BBC84 *o, u8 v);
}

void func_09D27A78_em15(Unk089BBC84 *o, u8 v)
{
    Unk089BBC84_790 *p = &o->unk790;
    u8 k = ((u8 *)o)[0x1E8];

    if (k == 0xF || k == 0x2D) {
        if (((u8 *)o)[0x6DB] != 0) {
            p->unk51 = v;
        }
    }
}
