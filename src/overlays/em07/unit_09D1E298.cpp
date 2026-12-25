/* unit_09D1E298: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E298_em07, and its jump table
 * jtbl_09D2CE70_em07 (8 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D1F188_em07(Unk089BE7F0 *obj);
void func_09D1F8B0_em07(Unk089BE7F0 *obj);
void func_09D1F950_em07(Unk089BE7F0 *obj);
void func_09D20218_em07(Unk089BE7F0 *obj);
void func_09D20828_em07(Unk089BE7F0 *obj);
void func_09D20A38_em07(Unk089BE7F0 *obj);
void func_09D21188_em07(Unk089BE7F0 *obj);
void func_09D1E298_em07(Unk089BE7F0 *obj);
}

void func_09D1E298_em07(Unk089BE7F0 *obj) {
    switch (obj->unk298) {
    case 0:
        func_09D1F188_em07(obj);
        break;
    case 1:
        func_09D1F8B0_em07(obj);
        break;
    case 2:
        func_09D1F950_em07(obj);
        break;
    case 3:
        func_09D20218_em07(obj);
        break;
    case 4:
        func_09D20828_em07(obj);
        break;
    case 5:
        func_09D20A38_em07(obj);
        break;
    case 6:
        func_09D21188_em07(obj);
        break;
    case 7:
        func_09D21188_em07(obj);
        break;
    }
}
