/* unit_09D27278: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27278_em17.
 * Sparse switch on obj->b299 dispatching to per-state functions.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D21570_em17(Unk089BBB88 *obj);
void func_09D21660_em17(Unk089BBB88 *obj);
void func_09D218A8_em17(Unk089BBB88 *obj);
void func_09D219D8_em17(Unk089BBB88 *obj);
void func_09D21CA0_em17(Unk089BBB88 *obj);
void func_09D21E20_em17(Unk089BBB88 *obj);
void func_09D21FA0_em17(Unk089BBB88 *obj);
void func_09D22118_em17(Unk089BBB88 *obj);
void func_09D221D0_em17(Unk089BBB88 *obj);
void func_09D222D8_em17(Unk089BBB88 *obj);
void func_09D223F8_em17(Unk089BBB88 *obj);
void func_09D22548_em17(Unk089BBB88 *obj);
void func_09D27278_em17(Unk089BBB88 *obj);
}

void func_09D27278_em17(Unk089BBB88 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D21570_em17(obj);
        break;
    case 1:
        func_09D21660_em17(obj);
        break;
    case 2:
        func_09D218A8_em17(obj);
        break;
    case 3:
        func_09D219D8_em17(obj);
        break;
    case 4:
        func_09D21CA0_em17(obj);
        break;
    case 5:
        func_09D21E20_em17(obj);
        break;
    case 7:
        func_09D21FA0_em17(obj);
        break;
    case 0xE:
        func_09D22118_em17(obj);
        break;
    case 0x10:
        func_09D221D0_em17(obj);
        break;
    case 0x14:
        func_09D222D8_em17(obj);
        break;
    case 0x15:
        func_09D223F8_em17(obj);
        break;
    case 0x17:
        func_09D22548_em17(obj);
        break;
    }
}
