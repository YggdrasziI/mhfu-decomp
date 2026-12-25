/* unit_09D29978: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29978_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D29978_em01 (em01.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of six handlers. */

extern "C" {
void func_09D27368_em01(Unk09AC46B0 *self);
void func_09D27FD8_em01(void);
void func_09D27FE0_em01(void);
void func_09D27FE8_em01(Unk089BBE7C *self);
void func_09D28220_em01(Unk089BBE7C *self);
void func_09D29978_em01(Unk089BBE7C *self);
}

void func_09D29978_em01(Unk089BBE7C *self) {
    switch (self->unk299) {
    case 0:
        func_09D27368_em01(self);
        break;
    case 1:
        func_09D27FD8_em01();
        break;
    case 2:
        func_09D27FE0_em01();
        break;
    case 3:
        func_09D27368_em01(self);
        break;
    case 4:
        func_09D27FE8_em01(self);
        break;
    case 5:
        func_09D28220_em01(self);
        break;
    }
}
