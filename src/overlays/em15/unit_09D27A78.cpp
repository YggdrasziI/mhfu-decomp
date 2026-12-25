/* unit_09D27A78: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27A78_em15.
 * Same code as func_09D27A28_em15 (src/overlays/em15/unit_09D27A28.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

void Unk089BBC84::func_09D27A78_em15(u8 v) {
    Unk089BBC84_790 *p = &this->unk790;
    u8 k = ((u8 *)this)[0x1E8];

    if (k == 0xF || k == 0x2D) {
        if (((u8 *)this)[0x6DB] != 0) {
            p->unk51 = v;
        }
    }
}
