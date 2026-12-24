/* unit_09D242E8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D242E8_em59.
 */
#include "unk_objects.h"

/* Dispatches on the state byte at 0x299 (jump table jtbl_09D2AC28_em59, 9 words). */

typedef int s32;
typedef unsigned char u8;

extern void func_09D1F098_em59(UnkObj_A *obj);
extern void func_09D1F138_em59(UnkObj_A *obj);
extern void func_09D1F270_em59(UnkObj_A *obj, s32 arg);
extern void func_09D1F410_em59(UnkObj_A *obj, s32 arg);
extern void func_09D1F550_em59(UnkObj_A *obj);
extern void func_09D1F648_em59(UnkObj_A *obj);

void func_09D242E8_em59(char *obj) {
    switch (*(u8 *)(obj + 0x299)) {
    case 0x0:
        func_09D1F098_em59((UnkObj_A *)obj);
        break;
    case 0x1:
        func_09D1F138_em59((UnkObj_A *)obj);
        break;
    case 0x2:
        func_09D1F270_em59((UnkObj_A *)obj, 0);
        break;
    case 0x3:
        break;
    case 0x4:
        func_09D1F410_em59((UnkObj_A *)obj, 0);
        break;
    case 0x5:
        func_09D1F550_em59((UnkObj_A *)obj);
        break;
    case 0x6:
        func_09D1F648_em59((UnkObj_A *)obj);
        break;
    case 0x7:
        func_09D1F410_em59((UnkObj_A *)obj, 1);
        break;
    case 0x8:
        func_09D1F270_em59((UnkObj_A *)obj, 1);
        break;
    }
}
