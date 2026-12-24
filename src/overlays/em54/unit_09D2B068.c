/* unit_09D2B068: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B068_em54.
 * Owns jtbl_09D434E8_em54 (16 words).
 */
#include "unk_objects.h"

/* Dispatch on the byte at +0x299. */

typedef unsigned char u8;
typedef int s32;

extern void func_09D27818_em54(UnkObj_A *p);
extern void func_09D278B8_em54(UnkObj_A *p);
extern void func_09D279A0_em54(UnkObj_A *p);
extern void func_09D27A40_em54(UnkObj_A *p);
extern void func_09D27B70_em54(UnkObj_A *p);
extern void func_09D27D50_em54(char *p);
extern void func_09D27E50_em54(char *p);
extern void func_09D27FD8_em54(s32 arg0);
extern void func_09D27FE8_em54(UnkObj_A *p);
extern void func_09D281C8_em54(UnkObj_A *p);
extern void func_09D283B0_em54(UnkObj_A *p);
extern void func_09D28450_em54(UnkObj_A *p);
extern void func_09D28590_em54(char *p);
extern void func_09D28780_em54(UnkObj_A *p);
extern void func_09D288A0_em54(UnkObj_A *p);

void func_09D2B068_em54(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    default:
        func_09D27818_em54((UnkObj_A *)p);
        break;
    case 0:
        func_09D27818_em54((UnkObj_A *)p);
        break;
    case 1:
        func_09D278B8_em54((UnkObj_A *)p);
        break;
    case 2:
        func_09D279A0_em54((UnkObj_A *)p);
        break;
    case 3:
        func_09D27A40_em54((UnkObj_A *)p);
        break;
    case 4:
        func_09D27B70_em54((UnkObj_A *)p);
        break;
    case 5:
        func_09D27D50_em54(p);
        break;
    case 6:
        func_09D27E50_em54(p);
        break;
    case 7:
        func_09D27FD8_em54((s32)p);
        break;
    case 8:
        func_09D27FE8_em54((UnkObj_A *)p);
        break;
    case 9:
        func_09D281C8_em54((UnkObj_A *)p);
        break;
    case 10:
        func_09D283B0_em54((UnkObj_A *)p);
        break;
    case 11:
        func_09D28450_em54((UnkObj_A *)p);
        break;
    case 12:
        func_09D28590_em54(p);
        break;
    case 13:
        func_09D28780_em54((UnkObj_A *)p);
        break;
    case 14:
        func_09D288A0_em54((UnkObj_A *)p);
        break;
    case 15:
        func_09D27818_em54((UnkObj_A *)p);
        break;
    }
}
