/* unit_09D1C010: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C010_em54.
 * Adds d to the angle at +0x3C of e, or subtracts it, by bit 2 of +0x45.
 */
#include "unk_lists.h"
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

void Unk089BEB90::func_09D1C010_em54(Unk089BEB90_E0_20 *e, s32 d) {
    if ((*(u8 *)((char *)e + 0x45) & 4) == 4) {
        *(u16 *)((char *)e + 0x3C) += (u16)d;
    } else {
        *(u16 *)((char *)e + 0x3C) -= (u16)d;
    }
}

}
