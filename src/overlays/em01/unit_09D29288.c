/* unit_09D29288: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29288_em01.
 */
#include "unk_objects.h"

/* func_09D29288_em01 (em01.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D44D10_em01, 27 words). */

void func_09D1CDB0_em01(UnkObj_A *self);
void func_09D1CEE0_em01(char *self);
void func_09D1D1D8_em01(UnkObj_A *self);
void func_09D1D310_em01(UnkObj_A *self);
void func_09D1D5F8_em01(UnkObj_A *self);
void func_09D1D780_em01(UnkObj_A *self);
void func_09D1D908_em01(UnkObj_A *self);
void func_09D1DBB0_em01(UnkObj_A *self);
void func_09D1DDC8_em01(UnkObj_A *self);
void func_09D1E0B8_em01(UnkObj_A *self);
void func_09D1E2C0_em01(UnkObj_A *self);
void func_09D1E4C8_em01(char *self);
void func_09D1E770_em01(UnkObj_A *self);
void func_09D1E8E0_em01(UnkObj_A *self);
void func_09D1ECA8_em01(UnkObj_A *self);
void func_09D1ED68_em01(UnkObj_A *self);
void func_09D1EE38_em01(UnkObj_A *self);
void func_09D1EF50_em01(UnkObj_A *self);
void func_09D1F218_em01(char *self);
void func_09D1F3F8_em01(UnkObj_A *self);
void func_09D1F620_em01(char *self);
void func_09D1F630_em01(UnkObj_A *self);
void func_09D1F788_em01(char *self);
void func_09D1F8F0_em01(UnkObj_A *self);
void func_09D1FB38_em01(UnkObj_A *self);
void func_09D1FC50_em01(UnkObj_A *self);
void func_09D1FE60_em01(UnkObj_A *self);

void func_09D29288_em01(char *self) {
    switch (*(unsigned char *)(self + 0x299)) {
    case 0:
        func_09D1CDB0_em01((UnkObj_A *)self);
        break;
    case 1:
        func_09D1CEE0_em01(self);
        break;
    case 2:
        func_09D1D1D8_em01((UnkObj_A *)self);
        break;
    case 3:
        func_09D1D310_em01((UnkObj_A *)self);
        break;
    case 4:
        func_09D1D5F8_em01((UnkObj_A *)self);
        break;
    case 5:
        func_09D1D780_em01((UnkObj_A *)self);
        break;
    case 6:
        func_09D1D908_em01((UnkObj_A *)self);
        break;
    case 7:
        func_09D1DBB0_em01((UnkObj_A *)self);
        break;
    case 8:
        func_09D1DDC8_em01((UnkObj_A *)self);
        break;
    case 9:
        func_09D1E0B8_em01((UnkObj_A *)self);
        break;
    case 10:
        func_09D1E2C0_em01((UnkObj_A *)self);
        break;
    case 11:
        func_09D1E4C8_em01(self);
        break;
    case 12:
        func_09D1E770_em01((UnkObj_A *)self);
        break;
    case 13:
        func_09D1E8E0_em01((UnkObj_A *)self);
        break;
    case 14:
        func_09D1ECA8_em01((UnkObj_A *)self);
        break;
    case 15:
        func_09D1ED68_em01((UnkObj_A *)self);
        break;
    case 16:
        func_09D1EE38_em01((UnkObj_A *)self);
        break;
    case 17:
        func_09D1EF50_em01((UnkObj_A *)self);
        break;
    case 18:
        func_09D1F218_em01(self);
        break;
    case 19:
        func_09D1F3F8_em01((UnkObj_A *)self);
        break;
    case 20:
        func_09D1F620_em01(self);
        break;
    case 21:
        func_09D1F630_em01((UnkObj_A *)self);
        break;
    case 22:
        func_09D1F788_em01(self);
        break;
    case 23:
        func_09D1F8F0_em01((UnkObj_A *)self);
        break;
    case 24:
        func_09D1FB38_em01((UnkObj_A *)self);
        break;
    case 25:
        func_09D1FC50_em01((UnkObj_A *)self);
        break;
    case 26:
        func_09D1FE60_em01((UnkObj_A *)self);
        break;
    }
}
