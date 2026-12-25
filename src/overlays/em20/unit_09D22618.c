/* func_09D22618_em20: dispatch on the byte at +0x299. */
#include "unk_objects.h"

typedef unsigned char u8;

extern void func_09D229D0_em20(UnkObj_A *o);
extern void func_09D22A80_em20(UnkObj_A *o);
extern void func_09D22B00_em20(UnkObj_A *o);
extern void func_09D22D50_em20(UnkObj_A *o);
extern void func_09D22DE0_em20(Unk09AC46B0 *o);
extern void func_09D22F20_em20(Unk09AC46B0 *o);
extern void func_09D23018_em20(UnkObj_A *o);
extern void func_09D230B8_em20(UnkObj_A *o);
extern void func_09D23AC8_em20(Unk09AC46B0 *o);
extern void func_09D23BF8_em20(UnkObj_A *o);
extern void func_09D23CA8_em20(UnkObj_A *o);
extern void func_09D23DE8_em20(UnkObj_A *o);
extern void func_09D23F38_em20(Unk09AC46B0 *o);
extern void func_09D249F0_em20(UnkObj_A *o);
extern void func_09D24AD0_em20(UnkObj_A *o);
extern void func_09D24BB0_em20(char *o);
extern void func_09D24C58_em20(UnkObj_A *o);
extern void func_09D24D98_em20(char *o);
extern void func_09D24850_em20(UnkObj_A *o, int a, int b);

void func_09D22618_em20(char *o) {
    switch (*(u8 *)(o + 0x299)) {
    case 0:
        func_09D229D0_em20((UnkObj_A *)o);
        break;
    case 1:
        func_09D22A80_em20((UnkObj_A *)o);
        break;
    case 2:
        func_09D22B00_em20((UnkObj_A *)o);
        break;
    case 3:
        func_09D22D50_em20((UnkObj_A *)o);
        break;
    case 4:
        func_09D22DE0_em20((Unk09AC46B0 *)o);
        break;
    case 6:
        func_09D22F20_em20((Unk09AC46B0 *)o);
        break;
    case 7:
        func_09D23018_em20((UnkObj_A *)o);
        break;
    case 8:
        func_09D230B8_em20((UnkObj_A *)o);
        break;
    case 9:
        func_09D23AC8_em20((Unk09AC46B0 *)o);
        break;
    case 10:
        func_09D23BF8_em20((UnkObj_A *)o);
        break;
    case 11:
        func_09D23CA8_em20((UnkObj_A *)o);
        break;
    case 18:
        func_09D23DE8_em20((UnkObj_A *)o);
        break;
    case 21:
        func_09D23F38_em20((Unk09AC46B0 *)o);
        break;
    case 23:
        func_09D24850_em20((UnkObj_A *)o, 1, 0);
        break;
    case 24:
        func_09D24850_em20((UnkObj_A *)o, 2, 0);
        break;
    case 25:
        func_09D24850_em20((UnkObj_A *)o, 3, 0);
        break;
    case 26:
        func_09D24850_em20((UnkObj_A *)o, 0, 0);
        break;
    case 27:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 28:
        func_09D24AD0_em20((UnkObj_A *)o);
        break;
    case 29:
        func_09D24BB0_em20(o);
        break;
    case 30:
        func_09D24C58_em20((UnkObj_A *)o);
        break;
    case 31:
        func_09D24D98_em20(o);
        break;
    case 32:
        func_09D23018_em20((UnkObj_A *)o);
        break;
    case 33:
        func_09D24850_em20((UnkObj_A *)o, 1, 1);
        break;
    case 34:
        func_09D24850_em20((UnkObj_A *)o, 2, 1);
        break;
    case 35:
        func_09D24850_em20((UnkObj_A *)o, 3, 1);
        break;
    case 36:
        func_09D24850_em20((UnkObj_A *)o, 0, 1);
        break;
    case 37:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 38:
        func_09D23BF8_em20((UnkObj_A *)o);
        break;
    case 39:
        func_09D24AD0_em20((UnkObj_A *)o);
        break;
    case 40:
        func_09D23CA8_em20((UnkObj_A *)o);
        break;
    case 41:
        func_09D24850_em20((UnkObj_A *)o, 1, 1);
        break;
    case 42:
        func_09D24850_em20((UnkObj_A *)o, 2, 1);
        break;
    case 43:
        func_09D24850_em20((UnkObj_A *)o, 3, 1);
        break;
    case 44:
        func_09D24850_em20((UnkObj_A *)o, 0, 1);
        break;
    case 45:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 46:
        func_09D24850_em20((UnkObj_A *)o, 1, 2);
        break;
    case 47:
        func_09D24850_em20((UnkObj_A *)o, 2, 2);
        break;
    case 48:
        func_09D24850_em20((UnkObj_A *)o, 3, 2);
        break;
    case 49:
        func_09D24850_em20((UnkObj_A *)o, 0, 2);
        break;
    case 50:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 51:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 52:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 53:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 54:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 55:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 56:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 57:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 58:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 59:
        func_09D249F0_em20((UnkObj_A *)o);
        break;
    case 60:
        func_09D23DE8_em20((UnkObj_A *)o);
        break;
    case 61:
        func_09D23DE8_em20((UnkObj_A *)o);
        break;
    }
}
