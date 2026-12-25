/* func_09D265F0_em14 (em14.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D30750_em14, 11 words). */
#include "unk_objects.h"

void func_09D21308_em14(Unk09AC46B0 *self);
void func_09D213D0_em14(Unk09AC46B0 *self);
void func_09D213D8_em14(Unk09AC46B0 *self);
void func_09D214D8_em14(Unk09AC46B0 *self);
void func_09D21580_em14(Unk09AC46B0 *self);
void func_09D216C8_em14(Unk09AC46B0 *self);
void func_09D21770_em14(Unk09AC46B0 *self);
void func_09D21838_em14(Unk09AC46B0 *self);
void func_09D21968_em14(Unk09AC46B0 *self);

void func_09D265F0_em14(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09D21308_em14(self);
        break;
    case 1:
        func_09D213D0_em14(self);
        break;
    case 2:
        func_09D213D8_em14((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 3:
        func_09D214D8_em14(self);
        break;
    case 4:
        func_09D21580_em14((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 5:
        func_09D216C8_em14(self);
        break;
    case 6:
        func_09D21770_em14(self);
        break;
    case 7:
        func_09D21838_em14(self);
        break;
    case 8:
        func_09D21580_em14((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 9:
        func_09D213D8_em14((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 10:
        func_09D21968_em14((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    }
}
