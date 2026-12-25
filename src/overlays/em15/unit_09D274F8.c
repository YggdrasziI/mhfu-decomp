/* unit_09D274F8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D274F8_em15.
 */
#include "unk_objects.h"

/* Dispatches on the state byte at 0x299 (jump table jtbl_09D31CD8_em15, 17 words). */


void func_09D23898_em15(UnkObj_A *obj, int arg);
void func_09D23A88_em15(UnkObj_A *obj);
void func_09D23BA0_em15(UnkObj_A *obj, int arg1, int arg2);
void func_09D23C98_em15(UnkObj_A *obj);
void func_09D23D18_em15(UnkObj_A *obj);
void func_09D23D98_em15(UnkObj_A *obj, int arg);
void func_09D24350_em15(UnkObj_A *obj);
void func_09D24430_em15(UnkObj_A *obj);
void func_09D244F0_em15(UnkObj_A *obj);
void func_09D24650_em15(UnkObj_A *obj);
void func_09D247F0_em15(UnkObj_A *obj);
void func_09D24928_em15(UnkObj_A *obj);

void func_09D274F8_em15(UnkObj_A *obj) {
    switch (*(unsigned char *)((char *)obj + 0x299)) {
    case 0:
        func_09D23898_em15((UnkObj_A *)obj, 0);
        break;
    case 1:
        func_09D23A88_em15((UnkObj_A *)obj);
        break;
    case 2:
        func_09D23BA0_em15((UnkObj_A *)obj, 0, 0);
        break;
    case 3:
        func_09D23C98_em15((UnkObj_A *)obj);
        break;
    case 4:
        func_09D23D18_em15((UnkObj_A *)obj);
        break;
    case 5:
        func_09D23D98_em15((UnkObj_A *)obj, 0);
        break;
    case 6:
        func_09D24350_em15((UnkObj_A *)obj);
        break;
    case 7:
        func_09D24430_em15((UnkObj_A *)obj);
        break;
    case 8:
        func_09D244F0_em15((UnkObj_A *)obj);
        break;
    case 9:
        func_09D24650_em15((UnkObj_A *)obj);
        break;
    case 10:
        func_09D23BA0_em15((UnkObj_A *)obj, 1, 0);
        break;
    case 11:
        func_09D247F0_em15((UnkObj_A *)obj);
        break;
    case 12:
        func_09D24928_em15((UnkObj_A *)obj);
        break;
    case 13:
        func_09D23898_em15((UnkObj_A *)obj, 1);
        break;
    case 14:
        func_09D23D98_em15((UnkObj_A *)obj, 1);
        break;
    case 15:
        func_09D23BA0_em15((UnkObj_A *)obj, 0, 1);
        break;
    case 16:
        func_09D23BA0_em15((UnkObj_A *)obj, 1, 1);
        break;
    }
}
