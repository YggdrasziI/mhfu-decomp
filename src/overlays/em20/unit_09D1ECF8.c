/* unit_09D1ECF8: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ECF8_em20.
 */
#include "unk_objects.h"

/*
 * func_09D1ECF8_em20: increments the byte counter at +0x1D5, then tail-calls
 * func_09D1C5D0_em20 with the same object.
 */
typedef unsigned char u8;

extern void func_09D1C5D0_em20(Unk09AC46B0 *);

void func_09D1ECF8_em20(Unk09AC46B0 *p) {
    p->unk1D5 += 1;
    func_09D1C5D0_em20(p);
}
