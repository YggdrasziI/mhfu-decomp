/* unit_09D1EF78: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EF78_em82.
 * Same code as func_09D1ECF8_em20 (src/overlays/em20/unit_09D1ECF8.c) with other symbols.
 */
#include "unk_objects.h"

/*
 * func_09D1EF78_em82: increments the byte counter at +0x1D5, then tail-calls
 * func_09D1D140_em82 with the same object.
 */
typedef unsigned char u8;

extern void func_09D1D140_em82(UnkObj_A *);

void func_09D1EF78_em82(Unk09AC46B0 *p) {
    p->unk1D5 += 1;
    func_09D1D140_em82((UnkObj_A *)p);
}
