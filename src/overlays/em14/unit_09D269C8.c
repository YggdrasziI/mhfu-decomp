/* unit_09D269C8: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D269C8_em14.
 * Dense switch on obj->b299 (0..23, jump table) dispatching to per-state
 * functions.
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09D23900_em14(Unk09AC46B0 *obj);
void func_09D23998_em14(Unk09AC46B0 *obj);
void func_09D23A30_em14(Unk09AC46B0 *obj);
void func_09D23AC8_em14(Unk09AC46B0 *obj);
void func_09D23B60_em14(Unk09AC46B0 *obj);
void func_09D23CE8_em14(Unk09AC46B0 *obj, u8 arg);
void func_09D23F80_em14(Unk09AC46B0 *obj);
void func_09D24128_em14(Unk09AC46B0 *obj);
void func_09D241C0_em14(Unk09AC46B0 *obj);
void func_09D24338_em14(Unk09AC46B0 *obj);
void func_09D244B8_em14(Unk09AC46B0 *obj);
void func_09D24550_em14(Unk09AC46B0 *obj);
void func_09D24638_em14(Unk09AC46B0 *obj);
void func_09D24770_em14(Unk09AC46B0 *obj, u8 arg);
void func_09D24A30_em14(Unk09AC46B0 *obj);
void func_09D24A98_em14(Unk09AC46B0 *obj);
void func_09D24BB8_em14(Unk09AC46B0 *obj);
void func_09D24CA8_em14(Unk09AC46B0 *obj);

void func_09D269C8_em14(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D23900_em14(obj);
        break;
    case 1:
        func_09D23998_em14(obj);
        break;
    case 2:
        func_09D23A30_em14(obj);
        break;
    case 3:
        func_09D23AC8_em14(obj);
        break;
    case 4:
        func_09D23B60_em14((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 5:
        func_09D23CE8_em14((Unk09AC46B0 *)(UnkObj_A *)obj, 0);
        break;
    case 6:
        func_09D23F80_em14((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 7:
        func_09D24128_em14(obj);
        break;
    case 8:
        func_09D241C0_em14(obj);
        break;
    case 9:
        func_09D24338_em14(obj);
        break;
    case 10:
        func_09D244B8_em14(obj);
        break;
    case 11:
        func_09D24550_em14((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 13:
        func_09D24638_em14((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 14:
        func_09D24770_em14((Unk09AC46B0 *)(UnkObj_A *)obj, 0);
        break;
    case 15:
        func_09D24A30_em14(obj);
        break;
    case 16:
        func_09D23CE8_em14((Unk09AC46B0 *)(UnkObj_A *)obj, 1);
        break;
    case 17:
        func_09D24A98_em14((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 18:
        func_09D24BB8_em14((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 19:
        func_09D24CA8_em14((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 20:
        func_09D23CE8_em14((Unk09AC46B0 *)(UnkObj_A *)obj, 2);
        break;
    case 21:
        func_09D23CE8_em14((Unk09AC46B0 *)(UnkObj_A *)obj, 3);
        break;
    case 22:
        func_09D24770_em14((Unk09AC46B0 *)(UnkObj_A *)obj, 1);
        break;
    case 23:
        func_09D24A98_em14((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    }
}
