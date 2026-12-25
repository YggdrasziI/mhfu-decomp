/* unit_09D1F430: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F430_em82, dispatching on the
 * byte at 0x299 through jtbl_09D37F58_em82 (27 cases).
 */
#include "unk_objects.h"

typedef unsigned char u8;

void func_09D1F618_em82(Unk09AC46B0 *obj);
void func_09D1F710_em82(Unk09AC46B0 *obj);
void func_09D1FA08_em82(Unk09AC46B0 *obj);
void func_09D1FB40_em82(Unk09AC46B0 *obj);
void func_09D1FDE8_em82(Unk09AC46B0 *obj);
void func_09D1FF68_em82(Unk09AC46B0 *obj);
void func_09D200E8_em82(Unk09AC46B0 *obj);
void func_09D20390_em82(Unk09AC46B0 *obj);
void func_09D20510_em82(Unk09AC46B0 *obj);
void func_09D20810_em82(Unk09AC46B0 *obj);
void func_09D20A08_em82(Unk09AC46B0 *obj);
void func_09D20A10_em82(Unk09AC46B0 *obj);
void func_09D20CB0_em82(Unk09AC46B0 *obj);
void func_09D20E18_em82(Unk09AC46B0 *obj);
void func_09D211D0_em82(Unk09AC46B0 *obj);
void func_09D212A0_em82(Unk09AC46B0 *obj);
void func_09D21370_em82(Unk09AC46B0 *obj);
void func_09D21488_em82(Unk09AC46B0 *obj);
void func_09D21750_em82(Unk09AC46B0 *obj);
void func_09D21930_em82(Unk09AC46B0 *obj);
void func_09D21B60_em82(Unk09AC46B0 *obj);
void func_09D21B68_em82(Unk09AC46B0 *obj);
void func_09D21CC0_em82(Unk09AC46B0 *obj);
void func_09D21E10_em82(Unk09AC46B0 *obj);
void func_09D22058_em82(Unk09AC46B0 *obj);
void func_09D22180_em82(Unk09AC46B0 *obj);

void func_09D1F430_em82(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D1F618_em82(obj);
        break;
    case 1:
        func_09D1F710_em82(obj);
        break;
    case 2:
        func_09D1FA08_em82((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 3:
        func_09D1FB40_em82(obj);
        break;
    case 4:
        func_09D1FDE8_em82(obj);
        break;
    case 5:
        func_09D1FF68_em82(obj);
        break;
    case 6:
        func_09D200E8_em82(obj);
        break;
    case 7:
        func_09D20390_em82(obj);
        break;
    case 8:
        func_09D20510_em82((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 9:
        func_09D20810_em82((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 10:
        func_09D20A08_em82(obj);
        break;
    case 11:
        func_09D20A10_em82((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 12:
        func_09D20CB0_em82(obj);
        break;
    case 13:
        func_09D20E18_em82((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 14:
        func_09D211D0_em82(obj);
        break;
    case 15:
        func_09D212A0_em82(obj);
        break;
    case 16:
        func_09D21370_em82(obj);
        break;
    case 17:
        func_09D21488_em82(obj);
        break;
    case 18:
        func_09D21750_em82((Unk09AC46B0 *)(UnkObj_A *)obj);
        break;
    case 19:
        func_09D21930_em82(obj);
        break;
    case 20:
        func_09D21B60_em82(obj);
        break;
    case 21:
        func_09D21B68_em82(obj);
        break;
    case 22:
        func_09D21CC0_em82(obj);
        break;
    case 23:
        func_09D21E10_em82(obj);
        break;
    case 24:
        func_09D22058_em82(obj);
        break;
    case 25:
        func_09D20CB0_em82(obj);
        break;
    case 26:
        func_09D22180_em82(obj);
        break;
    }
}
