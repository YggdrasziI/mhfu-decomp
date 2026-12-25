/* unit_09D1E5B0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E5B0_em02, and its jump table
 * jtbl_09D30698_em02 (8 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D244D0_em02(Unk089BE6B0 *obj);
void func_09D24578_em02(Unk089BE6B0 *obj);
void func_09D245E0_em02(Unk089BE6B0 *obj);
void func_09D24738_em02(Unk089BE6B0 *obj);
void func_09D24930_em02(Unk089BE6B0 *obj);
void func_09D249F8_em02(Unk089BE6B0 *obj);
void func_09D26180_em02(Unk089BE6B0 *obj);
void func_09D1E5B0_em02(Unk089BE6B0 *obj);
}

void func_09D1E5B0_em02(Unk089BE6B0 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk298) {
    case 0:
        func_09D244D0_em02(obj);
        break;
    case 1:
        func_09D24578_em02(obj);
        break;
    case 2:
        func_09D245E0_em02(obj);
        break;
    case 3:
        func_09D24738_em02(obj);
        break;
    case 4:
        func_09D24930_em02(obj);
        break;
    case 5:
        func_09D249F8_em02(obj);
        break;
    case 6:
        func_09D26180_em02(obj);
        break;
    case 7:
        func_09D26180_em02(obj);
        break;
    }
}
