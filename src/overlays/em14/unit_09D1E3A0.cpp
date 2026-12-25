/* unit_09D1E3A0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E3A0_em14, and its jump table
 * jtbl_09D305F0_em14 (8 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D26388_em14(Unk089BBD80 *obj);
void func_09D265F0_em14(Unk089BBD80 *obj);
void func_09D266D8_em14(Unk089BBD80 *obj);
void func_09D26860_em14(Unk089BBD80 *obj);
void func_09D269C8_em14(Unk089BBD80 *obj);
void func_09D26B70_em14(Unk089BBD80 *obj);
void func_09D26C00_em14(Unk089BBD80 *obj);
void func_09D26C68_em14(Unk089BBD80 *obj);
void func_09D1E3A0_em14(Unk089BBD80 *obj);
}

void func_09D1E3A0_em14(Unk089BBD80 *obj) {
    obj->unk460 = obj->unk298;
    obj->unk461 = obj->unk299;
    switch (obj->unk298) {
    case 0:
        func_09D26388_em14(obj);
        break;
    case 1:
        func_09D265F0_em14(obj);
        break;
    case 2:
        func_09D266D8_em14(obj);
        break;
    case 3:
        func_09D26860_em14(obj);
        break;
    case 4:
        func_09D269C8_em14(obj);
        break;
    case 5:
        func_09D26B70_em14(obj);
        break;
    case 6:
        func_09D26C00_em14(obj);
        break;
    case 7:
        func_09D26C68_em14(obj);
        break;
    }
}
