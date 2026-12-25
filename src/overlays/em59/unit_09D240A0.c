/* unit_09D240A0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D240A0_em59.
 */
#include "unk_objects.h"

/* Dispatches on the state byte at 0x299. */

typedef int s32;
typedef unsigned char u8;

extern void func_09D1E2C8_em59(Unk09AC46B0 *obj);
extern void func_09D1E380_em59(Unk09AC46B0 *obj);
extern void func_09D1E420_em59(Unk09AC46B0 *obj);
extern void func_09D1E4C8_em59(Unk09AC46B0 *obj);
extern void func_09D1E5C0_em59(Unk09AC46B0 *obj);
extern void func_09D1E6A0_em59(Unk09AC46B0 *obj);
extern void func_09D1E720_em59(Unk09AC46B0 *obj);
extern void func_09D1E7A0_em59(Unk09AC46B0 *obj, u8 arg);
extern void func_09D1EAB8_em59(Unk09AC46B0 *obj);
extern void func_09D1EBF8_em59(Unk09AC46B0 *obj);
extern void func_09D1ED00_em59(Unk09AC46B0 *obj);
extern void func_09D1ED90_em59(Unk09AC46B0 *obj);
extern void func_09D1EE20_em59(Unk09AC46B0 *obj);
extern void func_09D1EE90_em59(Unk09AC46B0 *obj);
extern void func_09D1EF98_em59(Unk09AC46B0 *obj);
extern void func_09D1F028_em59(Unk09AC46B0 *obj);

void func_09D240A0_em59(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0x0:
        func_09D1E2C8_em59(obj);
        break;
    case 0x1:
        func_09D1E380_em59(obj);
        break;
    case 0x2:
        func_09D1E420_em59(obj);
        break;
    case 0x3:
        func_09D1E4C8_em59(obj);
        break;
    case 0x4:
        func_09D1E5C0_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x5:
        func_09D1E6A0_em59(obj);
        break;
    case 0x9:
        func_09D1E720_em59(obj);
        break;
    case 0xA:
        func_09D1E7A0_em59(obj, 0);
        break;
    case 0xB:
        func_09D1E7A0_em59(obj, 1);
        break;
    case 0x12:
        func_09D1EAB8_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x14:
        func_09D1EBF8_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x17:
        func_09D1ED00_em59(obj);
        break;
    case 0x18:
        func_09D1ED90_em59(obj);
        break;
    case 0x19:
        func_09D1EE20_em59(obj);
        break;
    case 0x1B:
        func_09D1EE90_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x1C:
        func_09D1EF98_em59(obj);
        break;
    case 0x20:
        func_09D1F028_em59(obj);
        break;
    case 0x21:
        func_09D1F028_em59(obj);
        break;
    case 0x22:
        func_09D1E5C0_em59((Unk09AC46B0 *)(char *)obj);
        break;
    case 0x23:
        func_09D1E6A0_em59(obj);
        break;
    }
}
