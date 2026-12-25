/* unit_09D27290: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27290_em15.
 */
#include "unk_objects.h"

/* Dispatches on the state byte at 0x299 (jump table jtbl_09D31C48_em15, 36 words). */


void func_09D20B30_em15(Unk09AC46B0 *obj);
void func_09D20C18_em15(Unk09AC46B0 *obj);
void func_09D20F18_em15(Unk09AC46B0 *obj);
void func_09D21048_em15(Unk09AC46B0 *obj);
void func_09D212E8_em15(Unk09AC46B0 *obj);
void func_09D21450_em15(Unk09AC46B0 *obj);
void func_09D215B8_em15(Unk09AC46B0 *obj);
void func_09D21708_em15(Unk09AC46B0 *obj);
void func_09D21880_em15(Unk09AC46B0 *obj);
void func_09D21A90_em15(Unk09AC46B0 *obj);
void func_09D21C58_em15(Unk09AC46B0 *obj);
void func_09D21EA0_em15(Unk09AC46B0 *obj);
void func_09D22000_em15(Unk09AC46B0 *obj);
void func_09D22318_em15(Unk09AC46B0 *obj);
void func_09D223D8_em15(Unk09AC46B0 *obj);
void func_09D224F8_em15(Unk09AC46B0 *obj);
void func_09D22608_em15(void);
void func_09D22610_em15(void);
void func_09D22618_em15(void);
void func_09D22620_em15(Unk09AC46B0 *obj);
void func_09D22778_em15(Unk09AC46B0 *obj);
void func_09D228C8_em15(void);
void func_09D228D0_em15(Unk09AC46B0 *obj);
void func_09D22B00_em15(Unk09AC46B0 *obj, int arg);
void func_09D22C98_em15(Unk09AC46B0 *obj);
void func_09D22D30_em15(Unk09AC46B0 *obj);
void func_09D22E98_em15(Unk09AC46B0 *obj);
void func_09D22F80_em15(Unk09AC46B0 *obj);
void func_09D23030_em15(Unk09AC46B0 *obj);
void func_09D231B8_em15(Unk09AC46B0 *obj);
void func_09D23340_em15(Unk09AC46B0 *obj);
void func_09D234A0_em15(Unk09AC46B0 *obj);
void func_09D235E8_em15(Unk09AC46B0 *obj);
void func_09D23740_em15(Unk09AC46B0 *obj);

void func_09D27290_em15(Unk09AC46B0 *obj) {
    switch (*(unsigned char *)((char *)obj + 0x299)) {
    case 0:
        func_09D20B30_em15(obj);
        break;
    case 1:
        func_09D20C18_em15((Unk09AC46B0 *)obj);
        break;
    case 2:
        func_09D20F18_em15((Unk09AC46B0 *)obj);
        break;
    case 3:
        func_09D21048_em15(obj);
        break;
    case 4:
        func_09D212E8_em15(obj);
        break;
    case 5:
        func_09D21450_em15(obj);
        break;
    case 6:
        func_09D215B8_em15(obj);
        break;
    case 7:
        func_09D21708_em15(obj);
        break;
    case 8:
        func_09D21880_em15((Unk09AC46B0 *)obj);
        break;
    case 9:
        func_09D21A90_em15((Unk09AC46B0 *)obj);
        break;
    case 10:
        break;
    case 11:
        func_09D21C58_em15((Unk09AC46B0 *)obj);
        break;
    case 12:
        func_09D21EA0_em15(obj);
        break;
    case 13:
        func_09D22000_em15((Unk09AC46B0 *)obj);
        break;
    case 14:
        func_09D22318_em15(obj);
        break;
    case 15:
        func_09D223D8_em15(obj);
        break;
    case 16:
        func_09D224F8_em15(obj);
        break;
    case 17:
        func_09D22608_em15();
        break;
    case 18:
        func_09D22610_em15();
        break;
    case 19:
        func_09D22618_em15();
        break;
    case 20:
        func_09D22620_em15(obj);
        break;
    case 21:
        func_09D22778_em15(obj);
        break;
    case 22:
        func_09D228C8_em15();
        break;
    case 23:
        func_09D228D0_em15(obj);
        break;
    case 24:
        func_09D22B00_em15(obj, 0);
        break;
    case 25:
        func_09D22C98_em15(obj);
        break;
    case 26:
        func_09D22D30_em15(obj);
        break;
    case 27:
        func_09D22E98_em15(obj);
        break;
    case 28:
        func_09D22F80_em15(obj);
        break;
    case 29:
        func_09D23030_em15((Unk09AC46B0 *)obj);
        break;
    case 30:
        func_09D231B8_em15((Unk09AC46B0 *)obj);
        break;
    case 31:
        func_09D23340_em15((Unk09AC46B0 *)obj);
        break;
    case 32:
        func_09D234A0_em15((Unk09AC46B0 *)obj);
        break;
    case 33:
        func_09D235E8_em15((Unk09AC46B0 *)obj);
        break;
    case 34:
        func_09D23740_em15((Unk09AC46B0 *)obj);
        break;
    case 35:
        func_09D22B00_em15(obj, 1);
        break;
    }
}
