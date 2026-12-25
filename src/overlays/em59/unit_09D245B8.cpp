/* unit_09D245B8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D245B8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* Dispatches on the state byte at 0x299 (jump table jtbl_09D2ACC8_em59, 13 words). */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09D21F18_em59(Unk089BF0D8 *obj, u8 arg);
extern void func_09D22080_em59(Unk089BF0D8 *obj);
extern void func_09D22150_em59(Unk089BF0D8 *obj);
extern void func_09D221C8_em59(Unk089BF0D8 *obj);
extern void func_09D22240_em59(Unk089BF0D8 *obj);
extern void func_09D22348_em59(Unk089BF0D8 *obj);
extern void func_09D22418_em59(Unk089BF0D8 *obj, u8 arg);
extern void func_09D225D8_em59(Unk089BF0D8 *obj, u8 arg);
extern void func_09D22798_em59(Unk089BF0D8 *obj);
extern void func_09D228D8_em59(Unk089BF0D8 *obj);
void func_09D245B8_em59(Unk089BF0D8 *obj);
}

void func_09D245B8_em59(Unk089BF0D8 *obj) {
    switch (obj->unk299) {
    case 0x0:
        func_09D21F18_em59(obj, 0);
        break;
    case 0x1:
        func_09D22080_em59(obj);
        break;
    case 0x2:
        func_09D22150_em59(obj);
        break;
    case 0x3:
        func_09D221C8_em59(obj);
        break;
    case 0x4:
        func_09D22240_em59(obj);
        break;
    case 0x5:
        func_09D22348_em59(obj);
        break;
    case 0x6:
        func_09D22418_em59(obj, 0);
        break;
    case 0x7:
        func_09D225D8_em59(obj, 0);
        break;
    case 0x8:
        func_09D22798_em59(obj);
        break;
    case 0x9:
        func_09D22418_em59(obj, 1);
        break;
    case 0xA:
        func_09D225D8_em59(obj, 1);
        break;
    case 0xB:
        func_09D21F18_em59(obj, 1);
        break;
    case 0xC:
        func_09D228D8_em59(obj);
        break;
    }
}
