/* func_09D28828_em40 (em40.ovl, ULES01213): dispatches on the state byte
 * at 0x299 (jump table jtbl_09D3BA08_em40, 41 words). */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09D21170_em40(UnkObj_A *self);
void func_09D21220_em40(UnkObj_A *self);
void func_09D212F8_em40(Unk09AC46B0 *self);
void func_09D213F0_em40(UnkObj_A *self);
void func_09D214A0_em40(UnkObj_A *self);
void func_09D215B8_em40(UnkObj_A *self);
void func_09D21698_em40(char *self);
void func_09D21730_em40(UnkObj_A *self);
void func_09D21940_em40(UnkObj_A *self);
void func_09D21B50_em40(UnkObj_A *self);
void func_09D21D60_em40(UnkObj_A *self, u8 dir);
void func_09D223C0_em40(UnkObj_A *self);
void func_09D22598_em40(UnkObj_A *self);
void func_09D22618_em40(UnkObj_A *self);
void func_09D22828_em40(UnkObj_A *self);
void func_09D22A38_em40(UnkObj_A *self);
void func_09D22CC8_em40(UnkObj_A *self);
void func_09D23650_em40(UnkObj_A *self);
void func_09D23A58_em40(UnkObj_A *self);
void func_09D23B18_em40(UnkObj_A *self);
void func_09D23E60_em40(UnkObj_A *self);
void func_09D24248_em40(UnkObj_A *self);
void func_09D24590_em40(UnkObj_A *self);
void func_09D247A0_em40(UnkObj_A *self);
void func_09D24AE8_em40(UnkObj_A *self);

void func_09D28828_em40(char *self) {
    switch (*(unsigned char *)(self + 0x299)) {
    case 0:
        func_09D21170_em40((UnkObj_A *)self);
        break;
    case 1:
        func_09D21220_em40((UnkObj_A *)self);
        break;
    case 2:
        func_09D212F8_em40((Unk09AC46B0 *)self);
        break;
    case 3:
        func_09D213F0_em40((UnkObj_A *)self);
        break;
    case 4:
        func_09D214A0_em40((UnkObj_A *)self);
        break;
    case 5:
        func_09D215B8_em40((UnkObj_A *)self);
        break;
    case 6:
        func_09D21698_em40(self);
        break;
    case 7:
        func_09D21730_em40((UnkObj_A *)self);
        break;
    case 8:
        func_09D21940_em40((UnkObj_A *)self);
        break;
    case 9:
        func_09D21B50_em40((UnkObj_A *)self);
        break;
    case 10:
        func_09D21D60_em40((UnkObj_A *)self, 0);
        break;
    case 11:
        func_09D223C0_em40((UnkObj_A *)self);
        break;
    case 12:
        func_09D212F8_em40((Unk09AC46B0 *)self);
        break;
    case 13:
        func_09D22598_em40((UnkObj_A *)self);
        break;
    case 14:
        func_09D22618_em40((UnkObj_A *)self);
        break;
    case 15:
        func_09D22828_em40((UnkObj_A *)self);
        break;
    case 16:
        func_09D22A38_em40((UnkObj_A *)self);
        break;
    case 17:
        func_09D22CC8_em40((UnkObj_A *)self);
        break;
    case 18:
        func_09D23650_em40((UnkObj_A *)self);
        break;
    case 19:
        func_09D21D60_em40((UnkObj_A *)self, 1);
        break;
    case 20:
        func_09D23A58_em40((UnkObj_A *)self);
        break;
    case 21:
        func_09D23B18_em40((UnkObj_A *)self);
        break;
    case 22:
        func_09D21D60_em40((UnkObj_A *)self, 2);
        break;
    case 23:
        func_09D21D60_em40((UnkObj_A *)self, 3);
        break;
    case 24:
        func_09D21D60_em40((UnkObj_A *)self, 4);
        break;
    case 25:
        func_09D21D60_em40((UnkObj_A *)self, 5);
        break;
    case 26:
        func_09D21D60_em40((UnkObj_A *)self, 0);
        break;
    case 27:
        func_09D23E60_em40((UnkObj_A *)self);
        break;
    case 28:
        func_09D223C0_em40((UnkObj_A *)self);
        break;
    case 29:
        func_09D213F0_em40((UnkObj_A *)self);
        break;
    case 30:
        func_09D22A38_em40((UnkObj_A *)self);
        break;
    case 31:
        func_09D22A38_em40((UnkObj_A *)self);
        break;
    case 34:
        func_09D24248_em40((UnkObj_A *)self);
        break;
    case 35:
        func_09D24590_em40((UnkObj_A *)self);
        break;
    case 36:
        func_09D247A0_em40((UnkObj_A *)self);
        break;
    case 40:
        func_09D24AE8_em40((UnkObj_A *)self);
        break;
    }
}
