/* unit_09D29470: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29470_em01.
 */
#include "unk_objects.h"

/* func_09D29470_em01 (em01.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D44D80_em01, 41 words). */

typedef signed char s8;
void func_09D20088_em01(UnkObj_A *self);
void func_09D20140_em01(UnkObj_A *self);
void func_09D20398_em01(UnkObj_A *self);
void func_09D20430_em01(UnkObj_A *self);
void func_09D20648_em01(char *self);
void func_09D20748_em01(UnkObj_A *self);
void func_09D20880_em01(UnkObj_A *self);
void func_09D21350_em01(char *self);
void func_09D21580_em01(char *self);
void func_09D217C0_em01(char *self);
void func_09D21E48_em01(char *self);
void func_09D21FE8_em01(UnkObj_A *self);
void func_09D23F48_em01(char *self);
void func_09D22070_em01(UnkObj_A *self);
void func_09D22128_em01(UnkObj_A *self, int a1);
void func_09D22398_em01(char *self);
void func_09D22688_em01(char *self);
void func_09D227D8_em01(UnkObj_A *self);
void func_09D22860_em01(char *self, s8 a1);
void func_09D22B78_em01(char *self);
void func_09D234D8_em01(UnkObj_A *self);
void func_09D237C8_em01(UnkObj_A *self);
void func_09D23B18_em01(UnkObj_A *self);
void func_09D23D30_em01(UnkObj_A *self);
void func_09D24048_em01(UnkObj_A *self);
void func_09D244E8_em01(UnkObj_A *self, s8 a1);
void func_09D24710_em01(UnkObj_A *self, s8 a1);
void func_09D249F0_em01(UnkObj_A *self);
void func_09D24D78_em01(UnkObj_A *self, s8 a1);
void func_09D25418_em01(UnkObj_A *self);
void func_09D255E8_em01(UnkObj_A *self);

void func_09D29470_em01(char *self) {
    switch (*(unsigned char *)(self + 0x299)) {
    case 0:
        func_09D20088_em01((UnkObj_A *)self);
        break;
    case 2:
        func_09D20140_em01((UnkObj_A *)self);
        break;
    case 3:
        func_09D20398_em01((UnkObj_A *)self);
        break;
    case 4:
        func_09D20430_em01((UnkObj_A *)self);
        break;
    case 5:
        func_09D20648_em01(self);
        break;
    case 6:
        func_09D20648_em01(self);
        break;
    case 7:
        func_09D20748_em01((UnkObj_A *)self);
        break;
    case 8:
        func_09D20880_em01((UnkObj_A *)self);
        break;
    case 9:
        func_09D21350_em01(self);
        break;
    case 10:
        func_09D21580_em01(self);
        break;
    case 11:
        func_09D217C0_em01(self);
        break;
    case 12:
        func_09D21E48_em01(self);
        break;
    case 13:
        func_09D21FE8_em01((UnkObj_A *)self);
        break;
    case 14:
        func_09D23F48_em01(self);
        break;
    case 15:
        func_09D22070_em01((UnkObj_A *)self);
        break;
    case 16:
        func_09D22128_em01((UnkObj_A *)self, 0);
        break;
    case 17:
        func_09D22398_em01(self);
        break;
    case 18:
        func_09D22688_em01(self);
        break;
    case 19:
        func_09D227D8_em01((UnkObj_A *)self);
        break;
    case 20:
        func_09D22860_em01(self, 0);
        break;
    case 21:
        func_09D22B78_em01(self);
        break;
    case 22:
        func_09D234D8_em01((UnkObj_A *)self);
        break;
    case 23:
        func_09D237C8_em01((UnkObj_A *)self);
        break;
    case 24:
        func_09D23B18_em01((UnkObj_A *)self);
        break;
    case 25:
        func_09D23D30_em01((UnkObj_A *)self);
        break;
    case 26:
        func_09D23F48_em01(self);
        break;
    case 27:
        func_09D24048_em01((UnkObj_A *)self);
        break;
    case 28:
        func_09D244E8_em01((UnkObj_A *)self, 0);
        break;
    case 29:
        func_09D24710_em01((UnkObj_A *)self, 0);
        break;
    case 30:
        func_09D249F0_em01((UnkObj_A *)self);
        break;
    case 31:
        func_09D22128_em01((UnkObj_A *)self, 1);
        break;
    case 32:
        func_09D22128_em01((UnkObj_A *)self, 2);
        break;
    case 33:
        func_09D22860_em01(self, 1);
        break;
    case 34:
        func_09D22860_em01(self, 2);
        break;
    case 35:
        func_09D244E8_em01((UnkObj_A *)self, 1);
        break;
    case 36:
        func_09D24710_em01((UnkObj_A *)self, 1);
        break;
    case 37:
        func_09D24D78_em01((UnkObj_A *)self, 0);
        break;
    case 38:
        func_09D24D78_em01((UnkObj_A *)self, 1);
        break;
    case 39:
        func_09D25418_em01((UnkObj_A *)self);
        break;
    case 40:
        func_09D255E8_em01((UnkObj_A *)self);
        break;
    }
}
