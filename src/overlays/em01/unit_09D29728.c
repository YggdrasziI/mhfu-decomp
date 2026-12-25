/* unit_09D29728: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29728_em01.
 */
#include "unk_objects.h"

/* func_09D29728_em01 (em01.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D44E28_em01, 25 words). */

void func_09D25860_em01(Unk09AC46B0 *self);
void func_09D25900_em01(Unk09AC46B0 *self);
void func_09D259A0_em01(Unk09AC46B0 *self);
void func_09D25A40_em01(Unk09AC46B0 *self);
void func_09D25AE0_em01(Unk09AC46B0 *self);
void func_09D25C68_em01(Unk09AC46B0 *self);
void func_09D25D98_em01(Unk09AC46B0 *self, int a1);
void func_09D260B0_em01(Unk09AC46B0 *self);
void func_09D260B8_em01(Unk09AC46B0 *self);
void func_09D26280_em01(Unk09AC46B0 *self);
void func_09D26448_em01(Unk09AC46B0 *self);
void func_09D264E8_em01(Unk09AC46B0 *self);
void func_09D265E8_em01(Unk09AC46B0 *self);
void func_09D26750_em01(Unk09AC46B0 *self);
void func_09D26878_em01(Unk09AC46B0 *self);
void func_09D26978_em01(Unk09AC46B0 *self);
void func_09D269E0_em01(Unk09AC46B0 *self);
void func_09D26B10_em01(Unk09AC46B0 *self);
void func_09D26C38_em01(Unk09AC46B0 *self);
void func_09D26D30_em01(Unk09AC46B0 *self);
void func_09D26E28_em01(Unk09AC46B0 *self);
void func_09D26FB8_em01(Unk09AC46B0 *self);
void func_09D270E0_em01(Unk09AC46B0 *self);
void func_09D271E0_em01(Unk09AC46B0 *self);

void func_09D29728_em01(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09D25860_em01(self);
        break;
    case 1:
        func_09D25900_em01(self);
        break;
    case 2:
        func_09D259A0_em01(self);
        break;
    case 3:
        func_09D25A40_em01(self);
        break;
    case 4:
        func_09D25AE0_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 5:
        func_09D25C68_em01((Unk09AC46B0 *)self);
        break;
    case 6:
        func_09D25D98_em01(self, 0);
        break;
    case 7:
        func_09D260B0_em01(self);
        break;
    case 8:
        func_09D260B8_em01(self);
        break;
    case 9:
        func_09D26280_em01(self);
        break;
    case 10:
        func_09D26448_em01(self);
        break;
    case 11:
        func_09D264E8_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 12:
        func_09D265E8_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 13:
        func_09D26750_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 14:
        func_09D26878_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 15:
        func_09D26978_em01(self);
        break;
    case 16:
        func_09D269E0_em01((Unk09AC46B0 *)self);
        break;
    case 17:
        func_09D26B10_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 18:
        func_09D26C38_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 19:
        func_09D26D30_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 20:
        func_09D26E28_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 21:
        func_09D26FB8_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 22:
        func_09D270E0_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 23:
        func_09D271E0_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 24:
        func_09D25D98_em01(self, 1);
        break;
    }
}
