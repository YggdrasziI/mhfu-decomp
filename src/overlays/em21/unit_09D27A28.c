/* unit_09D27A28: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27A28_em21.
 */
#include "unk_objects.h"

/* func_09D27A28_em21 (em21.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D2F268_em21, 29 words). */


void func_09D23698_em21(Unk09AC46B0 *obj);
void func_09D23780_em21(Unk09AC46B0 *obj);
void func_09D23810_em21(Unk09AC46B0 *obj);
void func_09D238A0_em21(Unk09AC46B0 *obj);
void func_09D23930_em21(Unk09AC46B0 *obj);
void func_09D23A48_em21(Unk09AC46B0 *obj, short arg);
void func_09D23D38_em21(Unk09AC46B0 *obj);
void func_09D23EF0_em21(Unk09AC46B0 *obj);
void func_09D24080_em21(Unk09AC46B0 *obj);
void func_09D241C0_em21(Unk09AC46B0 *obj);
void func_09D24378_em21(Unk09AC46B0 *obj);
void func_09D24410_em21(Unk09AC46B0 *obj);
void func_09D24518_em21(Unk09AC46B0 *obj);
void func_09D24648_em21(Unk09AC46B0 *obj);
void func_09D24788_em21(Unk09AC46B0 *obj, unsigned char arg);
void func_09D24958_em21(Unk09AC46B0 *obj);
void func_09D24D48_em21(Unk09AC46B0 *obj);
void func_09D24E40_em21(Unk09AC46B0 *obj);
void func_09D250B0_em21(Unk09AC46B0 *obj);
void func_09D25318_em21(Unk09AC46B0 *obj);
void func_09D25418_em21(Unk09AC46B0 *obj);
void func_09D254B8_em21(Unk09AC46B0 *obj);
void func_09D257D0_em21(Unk09AC46B0 *obj);

void func_09D27A28_em21(Unk09AC46B0 *obj) {
    switch (*(unsigned char *)((char *)obj + 0x299)) {
    case 0:
        func_09D23698_em21(obj);
        break;
    case 1:
        func_09D23780_em21(obj);
        break;
    case 2:
        func_09D23810_em21((Unk09AC46B0 *)obj);
        break;
    case 3:
        func_09D238A0_em21(obj);
        break;
    case 4:
        func_09D23930_em21(obj);
        break;
    case 5:
        func_09D23A48_em21((Unk09AC46B0 *)obj, 1);
        break;
    case 6:
        func_09D23D38_em21((Unk09AC46B0 *)obj);
        break;
    case 7:
        func_09D23EF0_em21((Unk09AC46B0 *)obj);
        break;
    case 8:
        func_09D24080_em21((Unk09AC46B0 *)obj);
        break;
    case 9:
        func_09D241C0_em21((Unk09AC46B0 *)obj);
        break;
    case 10:
        func_09D24378_em21((Unk09AC46B0 *)obj);
        break;
    case 11:
        func_09D24410_em21((Unk09AC46B0 *)obj);
        break;
    case 12:
        func_09D24518_em21((Unk09AC46B0 *)obj);
        break;
    case 13:
        func_09D24648_em21((Unk09AC46B0 *)obj);
        break;
    case 14:
        func_09D24788_em21((Unk09AC46B0 *)obj, 0);
        break;
    case 15:
        func_09D24958_em21((Unk09AC46B0 *)obj);
        break;
    case 16:
        func_09D24D48_em21(obj);
        break;
    case 17:
        func_09D24E40_em21((Unk09AC46B0 *)obj);
        break;
    case 18:
        func_09D250B0_em21((Unk09AC46B0 *)obj);
        break;
    case 19:
        func_09D25318_em21((Unk09AC46B0 *)obj);
        break;
    case 20:
        func_09D25318_em21((Unk09AC46B0 *)obj);
        break;
    case 21:
        func_09D25418_em21(obj);
        break;
    case 22:
        func_09D254B8_em21((Unk09AC46B0 *)obj);
        break;
    case 23:
        func_09D23A48_em21((Unk09AC46B0 *)obj, 0);
        break;
    case 24:
        func_09D257D0_em21((Unk09AC46B0 *)obj);
        break;
    case 25:
        func_09D23A48_em21((Unk09AC46B0 *)obj, 3);
        break;
    case 26:
        func_09D23A48_em21((Unk09AC46B0 *)obj, 2);
        break;
    case 27:
        func_09D24080_em21((Unk09AC46B0 *)obj);
        break;
    case 28:
        func_09D24788_em21((Unk09AC46B0 *)obj, 1);
        break;
    }
}
