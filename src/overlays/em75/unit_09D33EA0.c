/* unit_09D33EA0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D33EA0_em75.
 * Dispatch on the u8 at +0x299 (0 to 33).
 * Owns the jump table jtbl_09D626F0_em75 (34 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09D26398_em75(Unk09AC46B0 *obj);
extern void func_09D26470_em75(Unk09AC46B0 *obj);
extern void func_09D26520_em75(Unk09AC46B0 *obj);
extern void func_09D265A8_em75(Unk09AC46B0 *obj);
extern void func_09D26648_em75(Unk09AC46B0 *obj);
extern void func_09D26780_em75(Unk09AC46B0 *obj);
extern void func_09D26940_em75(Unk09AC46B0 *obj);
extern void func_09D26A88_em75(Unk09AC46B0 *obj);
extern void func_09D26B10_em75(Unk09AC46B0 *obj, u8 kind);
extern void func_09D26C18_em75(Unk09AC46B0 *obj);
extern void func_09D26D28_em75(Unk09AC46B0 *obj);
extern void func_09D26E68_em75(Unk09AC46B0 *obj);
extern void func_09D26FC0_em75(Unk09AC46B0 *obj, s32 kind);
extern void func_09D27220_em75(Unk09AC46B0 *obj, s32 kind);
extern void func_09D27360_em75(Unk09AC46B0 *obj);
extern void func_09D274D0_em75(Unk09AC46B0 *obj);
extern void func_09D275B0_em75(Unk09AC46B0 *obj);
extern void func_09D276E8_em75(Unk09AC46B0 *obj);
extern void func_09D277C8_em75(Unk09AC46B0 *obj);
extern void func_09D279E0_em75(Unk09AC46B0 *obj);
extern void func_09D27BF8_em75(Unk09AC46B0 *obj, s32 kind);
extern void func_09D27D38_em75(Unk09AC46B0 *obj);
extern void func_09D27DF0_em75(Unk09AC46B0 *obj, u8 kind);
extern void func_09D27E98_em75(Unk09AC46B0 *obj);
extern void func_09D27FC0_em75(Unk09AC46B0 *obj);

void func_09D33EA0_em75(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D26398_em75(obj);
        break;
    case 1:
        func_09D26470_em75(obj);
        break;
    case 2:
        func_09D26520_em75(obj);
        break;
    case 3:
        func_09D265A8_em75(obj);
        break;
    case 4:
        func_09D26648_em75(obj);
        break;
    case 5:
        func_09D26780_em75(obj);
        break;
    case 6:
        func_09D26940_em75(obj);
        break;
    case 7:
        func_09D26A88_em75(obj);
        break;
    case 8:
        func_09D26B10_em75(obj, 0);
        break;
    case 9:
        func_09D26B10_em75(obj, 1);
        break;
    case 10:
        func_09D26C18_em75((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 11:
        func_09D26D28_em75(obj);
        break;
    case 12:
        func_09D26E68_em75(obj);
        break;
    case 13:
        func_09D26FC0_em75((Unk09AC46B0 *)(UnkObj_A *)obj, 0);
        break;
    case 14:
        func_09D27220_em75((Unk09AC46B0 *)(UnkObj_A *)obj, 0);
        break;
    case 15:
        func_09D27360_em75((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 16:
        func_09D274D0_em75((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 17:
        func_09D275B0_em75((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 18:
        func_09D276E8_em75((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 19:
        func_09D277C8_em75((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 20:
        func_09D279E0_em75((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 21:
        func_09D27BF8_em75(obj, 0);
        break;
    case 22:
        func_09D27BF8_em75(obj, 0);
        break;
    case 23:
        func_09D27BF8_em75(obj, 0);
        break;
    case 24:
        func_09D27BF8_em75(obj, 0);
        break;
    case 25:
        func_09D27D38_em75(obj);
        break;
    case 26:
        func_09D27DF0_em75(obj, 0);
        break;
    case 27:
        func_09D27DF0_em75(obj, 1);
        break;
    case 28:
        func_09D26FC0_em75((Unk09AC46B0 *)(UnkObj_A *)obj, 1);
        break;
    case 29:
        func_09D27220_em75((Unk09AC46B0 *)(UnkObj_A *)obj, 1);
        break;
    case 30:
        func_09D27BF8_em75(obj, 1);
        break;
    case 31:
        func_09D27E98_em75((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 32:
        func_09D27FC0_em75((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 33:
        func_09D27BF8_em75(obj, 0);
        break;
    }
}
