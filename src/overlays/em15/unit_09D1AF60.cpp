/* unit_09D1AF60: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AF60_em15, and its jump table
 * jtbl_09D319F0_em15 (8 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D26FD8_em15(Unk089BBC84 *obj);
void func_09D271F0_em15(Unk089BBC84 *obj);
void func_09D27290_em15(Unk089BBC84 *obj);
void func_09D274F8_em15(Unk089BBC84 *obj);
void func_09D27650_em15(Unk089BBC84 *obj);
void func_09D277B8_em15(Unk089BBC84 *obj);
void func_09D27840_em15(Unk089BBC84 *obj);
void func_09D278D8_em15(Unk089BBC84 *obj);
void func_09D1AF60_em15(Unk089BBC84 *obj);
}

void func_09D1AF60_em15(Unk089BBC84 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk298) {
    case 0:
        func_09D26FD8_em15(obj);
        break;
    case 1:
        func_09D271F0_em15(obj);
        break;
    case 2:
        func_09D27290_em15(obj);
        break;
    case 3:
        func_09D274F8_em15(obj);
        break;
    case 4:
        func_09D27650_em15(obj);
        break;
    case 5:
        func_09D277B8_em15(obj);
        break;
    case 6:
        func_09D27840_em15(obj);
        break;
    case 7:
        func_09D278D8_em15(obj);
        break;
    }
}
