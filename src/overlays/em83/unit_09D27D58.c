/* unit_09D27D58: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27D58_em83.
 * Dispatch on the u8 at +0x299 (0 to 34; 17 and 18 do nothing).
 * Owns the jump table jtbl_09D31030_em83 (35 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09D20428_em83(Unk09AC46B0 *obj);
extern void func_09D204D0_em83(Unk09AC46B0 *obj);
extern void func_09D20588_em83(void);
extern void func_09D20590_em83(Unk09AC46B0 *obj, s32 kind);
extern void func_09D20660_em83(Unk09AC46B0 *obj);
extern void func_09D20840_em83(Unk09AC46B0 *obj, s32 kind);
extern void func_09D20A10_em83(Unk09AC46B0 *obj);
extern void func_09D20AC0_em83(Unk09AC46B0 *obj);
extern void func_09D20C18_em83(Unk09AC46B0 *obj);
extern void func_09D20D68_em83(Unk09AC46B0 *obj);
extern void func_09D20E50_em83(Unk09AC46B0 *obj);
extern void func_09D210A0_em83(Unk09AC46B0 *obj);
extern void func_09D212F0_em83(Unk09AC46B0 *obj);
extern void func_09D213F0_em83(Unk09AC46B0 *obj);
extern void func_09D214F0_em83(Unk09AC46B0 *obj, s32 kind);
extern void func_09D21998_em83(Unk09AC46B0 *obj);
extern void func_09D21A68_em83(Unk09AC46B0 *obj, u8 kind);
extern void func_09D21F18_em83(Unk09AC46B0 *obj);
extern void func_09D22248_em83(Unk09AC46B0 *obj);
extern void func_09D22548_em83(Unk09AC46B0 *obj);
extern void func_09D225E8_em83(Unk09AC46B0 *obj);
extern void func_09D22608_em83(Unk09AC46B0 *obj);
extern void func_09D22718_em83(Unk09AC46B0 *obj);
extern void func_09D227D0_em83(Unk09AC46B0 *obj);
extern void func_09D22870_em83(Unk09AC46B0 *obj);

void func_09D27D58_em83(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D20428_em83(obj);
        break;
    case 1:
        func_09D204D0_em83(obj);
        break;
    case 2:
        func_09D20588_em83();
        break;
    case 3:
        func_09D20590_em83(obj, 0);
        break;
    case 4:
        func_09D20660_em83(obj);
        break;
    case 5:
        func_09D20840_em83(obj, 0);
        break;
    case 6:
        func_09D20A10_em83(obj);
        break;
    case 7:
        func_09D20AC0_em83(obj);
        break;
    case 8:
        func_09D20C18_em83(obj);
        break;
    case 9:
        func_09D20D68_em83((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 10:
        func_09D20E50_em83(obj);
        break;
    case 11:
        func_09D210A0_em83(obj);
        break;
    case 12:
        func_09D212F0_em83(obj);
        break;
    case 13:
        func_09D213F0_em83(obj);
        break;
    case 14:
        func_09D214F0_em83((Unk09AC46B0 *)(UnkObj_A *)obj, 0);
        break;
    case 15:
        func_09D21998_em83(obj);
        break;
    case 16:
        func_09D21A68_em83((Unk09AC46B0 *)(UnkObj_A *)obj, 0);
        break;
    case 19:
        func_09D21F18_em83((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 20:
        func_09D22248_em83((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 21:
        func_09D22548_em83(obj);
        break;
    case 22:
        func_09D225E8_em83((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 23:
        func_09D22608_em83(obj);
        break;
    case 24:
        func_09D22718_em83(obj);
        break;
    case 25:
        func_09D22718_em83(obj);
        break;
    case 26:
        func_09D21A68_em83((Unk09AC46B0 *)(UnkObj_A *)obj, 1);
        break;
    case 27:
        func_09D20428_em83(obj);
        break;
    case 28:
        func_09D227D0_em83(obj);
        break;
    case 29:
        func_09D20840_em83(obj, 1);
        break;
    case 30:
        func_09D21A68_em83((Unk09AC46B0 *)(UnkObj_A *)obj, 2);
        break;
    case 31:
        func_09D22870_em83(obj);
        break;
    case 32:
        func_09D20590_em83(obj, 1);
        break;
    case 33:
        func_09D20840_em83(obj, 2);
        break;
    case 34:
        func_09D214F0_em83((Unk09AC46B0 *)(UnkObj_A *)obj, 1);
        break;
    }
}
