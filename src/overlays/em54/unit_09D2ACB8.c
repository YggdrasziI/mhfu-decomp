/* unit_09D2ACB8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2ACB8_em54.
 * Owns jtbl_09D43410_em54 (18 words).
 */
#include "unk_objects.h"

/* Dispatch on the byte at +0x299. */

typedef unsigned char u8;
typedef int s32;

extern void func_09D240B0_em54(UnkObj_A *p);
extern void func_09D24228_em54(UnkObj_A *p, s32 arg1);
extern void func_09D244B0_em54(UnkObj_A *p);
extern void func_09D24570_em54(UnkObj_A *p);
extern void func_09D24640_em54(UnkObj_A *p);
extern void func_09D247A0_em54(UnkObj_A *p);
extern void func_09D248F8_em54(UnkObj_A *p);
extern void func_09D24A08_em54(UnkObj_A *p);
extern void func_09D24B10_em54(char *p);
extern void func_09D24D88_em54(char *p);
extern void func_09D25068_em54(UnkObj_A *p);
extern void func_09D25430_em54(UnkObj_A *p);
extern void func_09D25688_em54(UnkObj_A *p);
extern void func_09D257E0_em54(UnkObj_A *p);
extern void func_09D25A88_em54(UnkObj_A *p, s32 arg1);

void func_09D2ACB8_em54(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D240B0_em54((UnkObj_A *)p);
        break;
    case 1:
        func_09D24228_em54((UnkObj_A *)p, 0);
        break;
    case 2:
        func_09D244B0_em54((UnkObj_A *)p);
        break;
    case 3:
        func_09D24570_em54((UnkObj_A *)p);
        break;
    case 4:
        func_09D24640_em54((UnkObj_A *)p);
        break;
    case 5:
        func_09D247A0_em54((UnkObj_A *)p);
        break;
    case 6:
        func_09D248F8_em54((UnkObj_A *)p);
        break;
    case 7:
        func_09D24A08_em54((UnkObj_A *)p);
        break;
    case 8:
        func_09D24B10_em54(p);
        break;
    case 9:
        func_09D24D88_em54(p);
        break;
    case 10:
        func_09D25068_em54((UnkObj_A *)p);
        break;
    case 11:
        func_09D25430_em54((UnkObj_A *)p);
        break;
    case 12:
        func_09D25688_em54((UnkObj_A *)p);
        break;
    case 13:
        func_09D257E0_em54((UnkObj_A *)p);
        break;
    case 14:
        func_09D24228_em54((UnkObj_A *)p, 1);
        break;
    case 15:
        func_09D25A88_em54((UnkObj_A *)p, 0);
        break;
    case 16:
        func_09D25A88_em54((UnkObj_A *)p, 1);
        break;
    case 17:
        func_09D25A88_em54((UnkObj_A *)p, 2);
        break;
    }
}
