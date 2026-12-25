/* unit_09D280B8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D280B8_em83.
 * Same code as func_09D27A28_em21 (src/overlays/em21/unit_09D27A28.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D280B8_em83 (em21.ovl, ULES01213): dispatches on the
 * state byte at 0x299 (jump table jtbl_09D310F8_em83, 29 words). */


void func_09D232D0_em83(Unk09AC46B0 *obj);
void func_09D233C0_em83(Unk09AC46B0 *obj);
void func_09D23458_em83(Unk09AC46B0 *obj);
void func_09D234F0_em83(Unk09AC46B0 *obj);
void func_09D23588_em83(Unk09AC46B0 *obj);
void func_09D236A8_em83(Unk09AC46B0 *obj, short arg);
void func_09D239C0_em83(Unk09AC46B0 *obj);
void func_09D23B78_em83(Unk09AC46B0 *obj);
void func_09D23D08_em83(Unk09AC46B0 *obj);
void func_09D23E48_em83(Unk09AC46B0 *obj);
void func_09D24008_em83(Unk09AC46B0 *obj);
void func_09D240A8_em83(Unk09AC46B0 *obj);
void func_09D241B0_em83(Unk09AC46B0 *obj);
void func_09D242E0_em83(Unk09AC46B0 *obj);
void func_09D24420_em83(Unk09AC46B0 *obj, unsigned char arg);
void func_09D24600_em83(Unk09AC46B0 *obj);
void func_09D249F0_em83(Unk09AC46B0 *obj);
void func_09D24AE8_em83(Unk09AC46B0 *obj);
void func_09D24D58_em83(Unk09AC46B0 *obj);
void func_09D24FB8_em83(Unk09AC46B0 *obj);
void func_09D250B8_em83(Unk09AC46B0 *obj);
void func_09D25160_em83(Unk09AC46B0 *obj);
void func_09D25470_em83(Unk09AC46B0 *obj);

void func_09D280B8_em83(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D232D0_em83(obj);
        break;
    case 1:
        func_09D233C0_em83(obj);
        break;
    case 2:
        func_09D23458_em83(obj);
        break;
    case 3:
        func_09D234F0_em83(obj);
        break;
    case 4:
        func_09D23588_em83(obj);
        break;
    case 5:
        func_09D236A8_em83((Unk09AC46B0 *)obj, 1);
        break;
    case 6:
        func_09D239C0_em83((Unk09AC46B0 *)obj);
        break;
    case 7:
        func_09D23B78_em83((Unk09AC46B0 *)obj);
        break;
    case 8:
        func_09D23D08_em83((Unk09AC46B0 *)obj);
        break;
    case 9:
        func_09D23E48_em83((Unk09AC46B0 *)obj);
        break;
    case 10:
        func_09D24008_em83(obj);
        break;
    case 11:
        func_09D240A8_em83((Unk09AC46B0 *)obj);
        break;
    case 12:
        func_09D241B0_em83((Unk09AC46B0 *)obj);
        break;
    case 13:
        func_09D242E0_em83((Unk09AC46B0 *)obj);
        break;
    case 14:
        func_09D24420_em83((Unk09AC46B0 *)obj, 0);
        break;
    case 15:
        func_09D24600_em83((Unk09AC46B0 *)obj);
        break;
    case 16:
        func_09D249F0_em83(obj);
        break;
    case 17:
        func_09D24AE8_em83((Unk09AC46B0 *)obj);
        break;
    case 18:
        func_09D24D58_em83((Unk09AC46B0 *)obj);
        break;
    case 19:
        func_09D24FB8_em83((Unk09AC46B0 *)obj);
        break;
    case 20:
        func_09D24FB8_em83((Unk09AC46B0 *)obj);
        break;
    case 21:
        func_09D250B8_em83(obj);
        break;
    case 22:
        func_09D25160_em83((Unk09AC46B0 *)obj);
        break;
    case 23:
        func_09D236A8_em83((Unk09AC46B0 *)obj, 0);
        break;
    case 24:
        func_09D25470_em83((Unk09AC46B0 *)obj);
        break;
    case 25:
        func_09D236A8_em83((Unk09AC46B0 *)obj, 3);
        break;
    case 26:
        func_09D236A8_em83((Unk09AC46B0 *)obj, 2);
        break;
    case 27:
        func_09D23D08_em83((Unk09AC46B0 *)obj);
        break;
    case 28:
        func_09D24420_em83((Unk09AC46B0 *)obj, 1);
        break;
    }
}
