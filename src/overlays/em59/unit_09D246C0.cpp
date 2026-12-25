/* unit_09D246C0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D246C0_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* Dispatches on the state byte at 0x299 (jump table jtbl_09D2AD00_em59, 14 words). */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09D22958_em59(Unk089BF0D8 *obj);
extern void func_09D229F0_em59(Unk089BF0D8 *obj);
extern void func_09D22A88_em59(Unk089BF0D8 *obj, u8 arg);
extern void func_09D22B98_em59(Unk089BF0D8 *obj, u8 arg);
extern void func_09D22DC8_em59(Unk089BF0D8 *obj);
extern void func_09D22F48_em59(void);
extern void func_09D22F50_em59(void);
extern void func_09D22F58_em59(Unk089BF0D8 *obj, u8 arg);
extern void func_09D23170_em59(Unk089BF0D8 *obj);
extern void func_09D23208_em59(Unk089BF0D8 *obj);
void func_09D246C0_em59(Unk089BF0D8 *obj);
}

void func_09D246C0_em59(Unk089BF0D8 *obj) {
    switch (obj->unk299) {
    case 0x0:
        func_09D22958_em59(obj);
        break;
    case 0x1:
        func_09D229F0_em59(obj);
        break;
    case 0x2:
        func_09D22A88_em59(obj, 0);
        break;
    case 0x3:
        func_09D22B98_em59(obj, 0);
        break;
    case 0x4:
        func_09D22DC8_em59(obj);
        break;
    case 0x5:
        func_09D22B98_em59(obj, 1);
        break;
    case 0x6:
        func_09D22F48_em59();
        break;
    case 0x7:
        func_09D22F50_em59();
        break;
    case 0x8:
        func_09D22F58_em59(obj, 0);
        break;
    case 0x9:
        func_09D22F58_em59(obj, 1);
        break;
    case 0xA:
        func_09D23170_em59(obj);
        break;
    case 0xB:
        func_09D23208_em59(obj);
        break;
    case 0xC:
        func_09D22A88_em59(obj, 1);
        break;
    case 0xD:
        func_09D22F58_em59(obj, 2);
        break;
    }
}
