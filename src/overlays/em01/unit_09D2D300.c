/* unit_09D2D300: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2D300_em01.
 */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D1A3D0_em01(Unk09AC46B0 *p, u8 a1);

void func_09D2D300_em01(Unk09AC46B0 *p) {
    p->unk1D5 = 0x63;
    func_09D1A3D0_em01((Unk09AC46B0 *)(UnkObj_A *)p, 1);
}
