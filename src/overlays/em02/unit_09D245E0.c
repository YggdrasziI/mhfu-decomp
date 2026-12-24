/* func_09D245E0_em02 (em02.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D30860_em02, 18 words). */
#include "unk_objects.h"

typedef int s32;

void func_09D20380_em02(UnkObj_A *self, s32 a1);
void func_09D20490_em02(char *self);
void func_09D20678_em02(char *self);
void func_09D20838_em02(UnkObj_A *self, s32 a1);
void func_09D20960_em02(UnkObj_A *self);
void func_09D20AF0_em02(UnkObj_A *self);
void func_09D20C20_em02(UnkObj_A *self);
void func_09D20DB8_em02(UnkObj_A *self);
void func_09D20EE8_em02(UnkObj_A *self);
void func_09D21000_em02(UnkObj_A *self);
void func_09D21180_em02(UnkObj_A *self, s32 a1);
void func_09D21370_em02(char *self);
void func_09D214D8_em02(char *self);
void func_09D21700_em02(UnkObj_A *self);

void func_09D245E0_em02(char *self) {
    switch (*(unsigned char *)(self + 0x299)) {
    case 0:
        func_09D20380_em02((UnkObj_A *)self, 0);
        break;
    case 1:
        func_09D20490_em02(self);
        break;
    case 2:
        func_09D20678_em02(self);
        break;
    case 3:
        func_09D20838_em02((UnkObj_A *)self, 0);
        break;
    case 4:
        func_09D20960_em02((UnkObj_A *)self);
        break;
    case 5:
        func_09D20AF0_em02((UnkObj_A *)self);
        break;
    case 6:
        func_09D20C20_em02((UnkObj_A *)self);
        break;
    case 7:
        func_09D20DB8_em02((UnkObj_A *)self);
        break;
    case 8:
        func_09D20EE8_em02((UnkObj_A *)self);
        break;
    case 9:
        func_09D21000_em02((UnkObj_A *)self);
        break;
    case 10:
        func_09D21180_em02((UnkObj_A *)self, 0);
        break;
    case 11:
        func_09D21370_em02(self);
        break;
    case 12:
        func_09D21180_em02((UnkObj_A *)self, 1);
        break;
    case 13:
        func_09D20838_em02((UnkObj_A *)self, 1);
        break;
    case 14:
        func_09D214D8_em02(self);
        break;
    case 15:
        func_09D20380_em02((UnkObj_A *)self, 1);
        break;
    case 16:
        func_09D21180_em02((UnkObj_A *)self, 0);
        break;
    case 17:
        func_09D21700_em02((UnkObj_A *)self);
        break;
    }
}
