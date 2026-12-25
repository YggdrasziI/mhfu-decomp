/* unit_09D26860: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26860_em14.
 * Sparse switch on obj->b299 dispatching to per-state functions.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D23008_em14(Unk089BBD80 *obj);
void func_09D230B8_em14(Unk089BBD80 *obj);
void func_09D23148_em14(Unk089BBD80 *obj);
void func_09D23240_em14(Unk089BBD80 *obj);
void func_09D233A0_em14(Unk089BBD80 *obj);
void func_09D234E0_em14(Unk089BBD80 *obj);
void func_09D23620_em14(Unk089BBD80 *obj);
void func_09D236D0_em14(Unk089BBD80 *obj);
void func_09D23750_em14(Unk089BBD80 *obj);
void func_09D23800_em14(Unk089BBD80 *obj);
void func_09D23880_em14(Unk089BBD80 *obj);
void func_09D26860_em14(Unk089BBD80 *obj);
}

void func_09D26860_em14(Unk089BBD80 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D23008_em14(obj);
        break;
    case 3:
        func_09D230B8_em14(obj);
        break;
    case 6:
        func_09D23148_em14(obj);
        break;
    case 7:
        func_09D23240_em14(obj);
        break;
    case 0xF:
        func_09D233A0_em14(obj);
        break;
    case 0x11:
        func_09D234E0_em14(obj);
        break;
    case 0x1B:
        func_09D23620_em14(obj);
        break;
    case 0x1C:
        func_09D236D0_em14(obj);
        break;
    case 0x1D:
        func_09D23750_em14(obj);
        break;
    case 0x1E:
        func_09D23800_em14(obj);
        break;
    case 0x23:
        func_09D23880_em14(obj);
        break;
    case 0x24:
        func_09D23880_em14(obj);
        break;
    }
}
