/* unit_09D2E9A8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E9A8_em54.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern void func_09D2EB98_em54(UnkObj_A *p);
extern void func_09D30F78_em54(char *p);

void func_09D2E9A8_em54(char *p) {
    char *s = p + 0x790;

    if (*(u16 *)(p + 0x324) != *(s16 *)(s + 0x40)) {
        *(s16 *)(s + 0x40) = *(u16 *)(p + 0x324);
    }
    switch (*(u8 *)(p + 0x1E8)) {
    case 0x36:
    case 0x3C:
    default:
        func_09D2EB98_em54((UnkObj_A *)p);
        break;
    case 0x40:
    case 0x41:
        func_09D30F78_em54(p);
        break;
    }
}
