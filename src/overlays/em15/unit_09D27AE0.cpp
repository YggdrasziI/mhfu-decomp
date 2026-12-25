/* unit_09D27AE0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27AE0_em15.
 * Same code as func_09D27AC8_em15 (src/overlays/em15/unit_09D27AC8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D27AE0_em15(Unk089BBC84 *a0, u8 *a1);
}

void func_09D27AE0_em15(Unk089BBC84 *a0, u8 *a1) {
    a1[0x1F] = ((u8 *)a0)[0x7E0];
    a1[0x1E] = ((u8 *)a0)[0x7E1];
}
