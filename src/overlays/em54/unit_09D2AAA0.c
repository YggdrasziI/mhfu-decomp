/* unit_09D2AAA0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2AAA0_em54.
 * Dispatch on the u8 at +0x299 (0 to 30; 19 does nothing).
 * Owns the jump table jtbl_09D43390_em54 (31 words + 1 padding word).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern void func_09D22910_em54(Unk09AC46B0 *obj);
extern void func_09D229B8_em54(UnkObj_A *obj);
extern void func_09D22AB0_em54(Unk09AC46B0 *obj);
extern void func_09D22B60_em54(UnkObj_A *obj);
extern void func_09D22D60_em54(UnkObj_A *obj);
extern void func_09D22E78_em54(UnkObj_A *obj, s32 kind);
extern void func_09D23050_em54(UnkObj_A *obj);
extern void func_09D23118_em54(UnkObj_A *obj);
extern void func_09D23218_em54(Unk09AC46B0 *obj, s8 kind);
extern void func_09D23390_em54(Unk09AC46B0 *obj, s32 kind);
extern void func_09D235A8_em54(Unk09AC46B0 *obj);
extern void func_09D236E8_em54(Unk09AC46B0 *obj, s32 kind);
extern void func_09D23980_em54(Unk09AC46B0 *obj, s32 kind);
extern void func_09D23AF0_em54(Unk09AC46B0 *obj);
extern void func_09D23D30_em54(Unk09AC46B0 *obj);
extern void func_09D23EB0_em54(Unk09AC46B0 *obj, s32 kind);
extern void func_09D23FC8_em54(UnkObj_A *obj);

void func_09D2AAA0_em54(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D22910_em54(obj);
        break;
    case 1:
        func_09D229B8_em54((UnkObj_A *)obj);
        break;
    case 2:
        func_09D22AB0_em54(obj);
        break;
    case 3:
        func_09D22B60_em54((UnkObj_A *)obj);
        break;
    case 4:
        func_09D22D60_em54((UnkObj_A *)obj);
        break;
    case 5:
        func_09D23050_em54((UnkObj_A *)obj);
        break;
    case 6:
        func_09D23118_em54((UnkObj_A *)obj);
        break;
    case 7:
        func_09D23218_em54(obj, 0);
        break;
    case 8:
        func_09D22E78_em54((UnkObj_A *)obj, 0);
        break;
    case 9:
        func_09D22E78_em54((UnkObj_A *)obj, 1);
        break;
    case 10:
        func_09D22E78_em54((UnkObj_A *)obj, 2);
        break;
    case 11:
        func_09D22E78_em54((UnkObj_A *)obj, 3);
        break;
    case 12:
        func_09D22E78_em54((UnkObj_A *)obj, 4);
        break;
    case 13:
        func_09D23390_em54(obj, 0);
        break;
    case 14:
        func_09D23390_em54(obj, 1);
        break;
    case 15:
        func_09D23390_em54(obj, 2);
        break;
    case 16:
        func_09D23390_em54(obj, 3);
        break;
    case 17:
        func_09D23390_em54(obj, 4);
        break;
    case 18:
        func_09D23218_em54(obj, 1);
        break;
    case 20:
        func_09D235A8_em54(obj);
        break;
    case 21:
        func_09D236E8_em54(obj, 0);
        break;
    case 22:
        func_09D236E8_em54(obj, 1);
        break;
    case 23:
        func_09D23980_em54(obj, 0);
        break;
    case 24:
        func_09D23AF0_em54(obj);
        break;
    case 25:
        func_09D23D30_em54(obj);
        break;
    case 26:
        func_09D23EB0_em54(obj, 0);
        break;
    case 27:
        func_09D23FC8_em54((UnkObj_A *)obj);
        break;
    case 28:
        func_09D23980_em54(obj, 0);
        break;
    case 29:
        func_09D23980_em54(obj, 1);
        break;
    case 30:
        func_09D23EB0_em54(obj, 1);
        break;
    }
}
