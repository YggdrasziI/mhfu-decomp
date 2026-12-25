/* unit_09D1E278: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E278_em33.
 * Dispatch on the state byte at 0x298 (jump table jtbl_09D26738_em33).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E278_em33 (em33.ovl, ULES01213) */

typedef unsigned char u8;

extern "C" {
extern void func_09D1ADE8_em33(Unk089BB894 *self);
extern void func_09D1BFE8_em33(Unk089BB894 *self);
extern void func_09D1CCE0_em33(Unk089BB894 *self);
extern void func_09D1D2B8_em33(Unk089BB894 *self);
extern void func_09D1D730_em33(Unk089BB894 *self);
extern void func_09D1DD48_em33(Unk089BB894 *self);
extern void func_09D1DEC8_em33(Unk089BB894 *self);
void func_09D1E278_em33(Unk089BB894 *self);
}

void func_09D1E278_em33(Unk089BB894 *self) {
    switch (self->unk298) {
    case 0:
        func_09D1ADE8_em33(self);
        break;
    case 1:
        func_09D1BFE8_em33(self);
        break;
    case 2:
        func_09D1ADE8_em33(self);
        break;
    case 3:
        func_09D1CCE0_em33(self);
        break;
    case 4:
        func_09D1D2B8_em33(self);
        break;
    case 5:
        func_09D1D730_em33(self);
        break;
    case 6:
        func_09D1DD48_em33(self);
        break;
    case 7:
        func_09D1DEC8_em33(self);
        break;
    }
}
