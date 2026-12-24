/* unit_09D291C0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D291C0_em01.
 */
#include "unk_objects.h"

/* func_09D291C0_em01 (em01.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D44CE8_em01, 9 words). */

void func_09D1C8F8_em01(UnkObj_A *self);
void func_09D1C9A0_em01(char *self);
void func_09D1C9B0_em01(char *self);
void func_09D1C9C0_em01(UnkObj_A *self);
void func_09D1CA70_em01(UnkObj_A *self);
void func_09D1CB18_em01(UnkObj_A *self);
void func_09D1CBC8_em01(UnkObj_A *self);
void func_09D1CC80_em01(UnkObj_A *self);

void func_09D291C0_em01(char *self) {
    switch (*(unsigned char *)(self + 0x299)) {
    case 0:
        func_09D1C8F8_em01((UnkObj_A *)self);
        break;
    case 1:
        func_09D1C9A0_em01(self);
        break;
    case 2:
        func_09D1C9B0_em01(self);
        break;
    case 3:
        func_09D1C9C0_em01((UnkObj_A *)self);
        break;
    case 4:
        func_09D1CA70_em01((UnkObj_A *)self);
        break;
    case 5:
        func_09D1CB18_em01((UnkObj_A *)self);
        break;
    case 6:
        func_09D1CBC8_em01((UnkObj_A *)self);
        break;
    case 7:
        func_09D1CC80_em01((UnkObj_A *)self);
        break;
    case 8:
        func_09D1CA70_em01((UnkObj_A *)self);
        break;
    }
}
