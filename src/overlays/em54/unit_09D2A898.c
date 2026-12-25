/* unit_09D2A898: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A898_em54.
 * Dispatch on the u8 at +0x299 (0 to 28).
 * Owns the jump table jtbl_09D43318_em54 (29 words + 1 padding word).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09D21460_em54(Unk09AC46B0 *obj);
extern void func_09D21538_em54(UnkObj_A *obj);
extern void func_09D215E8_em54(UnkObj_A *obj);
extern void func_09D21680_em54(UnkObj_A *obj);
extern void func_09D21708_em54(Unk09AC46B0 *obj, s32 kind);
extern void func_09D219F8_em54(UnkObj_A *obj, s32 kind);
extern void func_09D21AD0_em54(UnkObj_A *obj);
extern void func_09D21B50_em54(Unk09AC46B0 *obj);
extern void func_09D21BC8_em54(Unk09AC46B0 *obj);
extern void func_09D21C40_em54(Unk09AC46B0 *obj);
extern void func_09D21DC8_em54(UnkObj_A *obj);
extern void func_09D21EB8_em54(Unk09AC46B0 *obj);
extern void func_09D21FD8_em54(Unk09AC46B0 *obj);
extern void func_09D22110_em54(Unk09AC46B0 *obj);
extern void func_09D22210_em54(UnkObj_A *obj);
extern void func_09D222C0_em54(UnkObj_A *obj, s32 kind);
extern void func_09D22460_em54(UnkObj_A *obj);
extern void func_09D224E8_em54(UnkObj_A *obj);
extern void func_09D22570_em54(Unk09AC46B0 *obj);
extern void func_09D22690_em54(Unk09AC46B0 *obj);
extern void func_09D227C8_em54(UnkObj_A *obj);
extern void func_09D22850_em54(UnkObj_A *obj);

void func_09D2A898_em54(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D21460_em54(obj);
        break;
    case 1:
        func_09D21538_em54((UnkObj_A *)obj);
        break;
    case 2:
        func_09D215E8_em54((UnkObj_A *)obj);
        break;
    case 3:
        func_09D21680_em54((UnkObj_A *)obj);
        break;
    case 4:
        func_09D21708_em54((Unk09AC46B0 *)(UnkObj_A *)obj, 0);
        break;
    case 5:
        func_09D219F8_em54((UnkObj_A *)obj, 0);
        break;
    case 6:
        func_09D21AD0_em54((UnkObj_A *)obj);
        break;
    case 7:
        func_09D21B50_em54(obj);
        break;
    case 8:
        func_09D21BC8_em54(obj);
        break;
    case 9:
        func_09D21C40_em54((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 10:
        func_09D21DC8_em54((UnkObj_A *)obj);
        break;
    case 11:
        func_09D21EB8_em54((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 12:
        func_09D21FD8_em54((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 13:
        func_09D22110_em54((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 14:
        func_09D22210_em54((UnkObj_A *)obj);
        break;
    case 15:
        func_09D222C0_em54((UnkObj_A *)obj, 0);
        break;
    case 16:
        func_09D222C0_em54((UnkObj_A *)obj, 1);
        break;
    case 17:
        func_09D222C0_em54((UnkObj_A *)obj, 1);
        break;
    case 18:
        func_09D22460_em54((UnkObj_A *)obj);
        break;
    case 19:
        func_09D224E8_em54((UnkObj_A *)obj);
        break;
    case 20:
        func_09D222C0_em54((UnkObj_A *)obj, 0);
        break;
    case 21:
        func_09D22570_em54((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 22:
        func_09D22690_em54((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 23:
        func_09D227C8_em54((UnkObj_A *)obj);
        break;
    case 24:
        func_09D21B50_em54(obj);
        break;
    case 25:
        func_09D21708_em54((Unk09AC46B0 *)(UnkObj_A *)obj, 1);
        break;
    case 26:
        func_09D219F8_em54((UnkObj_A *)obj, 1);
        break;
    case 27:
        func_09D22850_em54((UnkObj_A *)obj);
        break;
    case 28:
        func_09D222C0_em54((UnkObj_A *)obj, 1);
        break;
    }
}
