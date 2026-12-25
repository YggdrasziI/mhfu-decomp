/* func_09D285E8_em40 (em40.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D3B968_em40, 13 words). */
#include "unk_objects.h"

void func_09D1E3D8_em40(UnkObj_A *self);
void func_09D1E4A0_em40(UnkObj_A *self);
void func_09D1E568_em40(UnkObj_A *self);
void func_09D1E610_em40(UnkObj_A *self);
void func_09D1E6D8_em40(UnkObj_A *self);
void func_09D1E780_em40(UnkObj_A *self);
void func_09D1E848_em40(Unk09AC46B0 *self);
void func_09D1E970_em40(UnkObj_A *self);
void func_09D1EA80_em40(Unk09AC46B0 *self);
void func_09D1ECA0_em40(UnkObj_A *self);

void func_09D285E8_em40(char *self) {
    switch (*(unsigned char *)(self + 0x299)) {
    case 0:
        func_09D1E3D8_em40((UnkObj_A *)self);
        break;
    case 2:
        func_09D1E4A0_em40((UnkObj_A *)self);
        break;
    case 3:
        func_09D1E568_em40((UnkObj_A *)self);
        break;
    case 4:
        func_09D1E610_em40((UnkObj_A *)self);
        break;
    case 5:
        func_09D1E6D8_em40((UnkObj_A *)self);
        break;
    case 6:
        func_09D1E780_em40((UnkObj_A *)self);
        break;
    case 7:
        func_09D1E848_em40((Unk09AC46B0 *)self);
        break;
    case 10:
        func_09D1E970_em40((UnkObj_A *)self);
        break;
    case 11:
        func_09D1EA80_em40((Unk09AC46B0 *)self);
        break;
    case 12:
        func_09D1ECA0_em40((UnkObj_A *)self);
        break;
    }
}
