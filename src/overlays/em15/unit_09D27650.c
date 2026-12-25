/* unit_09D27650: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27650_em15.
 */
#include "unk_objects.h"

/* Dispatches on the state byte at 0x299 (jump table jtbl_09D31D20_em15, 22 words). */


void func_09D24A40_em15(Unk09AC46B0 *obj);
void func_09D24AD8_em15(Unk09AC46B0 *obj);
void func_09D24C50_em15(Unk09AC46B0 *obj);
void func_09D24CE8_em15(Unk09AC46B0 *obj);
void func_09D24D80_em15(Unk09AC46B0 *obj, unsigned char arg);
void func_09D25028_em15(Unk09AC46B0 *obj);
void func_09D251A0_em15(Unk09AC46B0 *obj);
void func_09D252E0_em15(Unk09AC46B0 *obj);
void func_09D253E0_em15(Unk09AC46B0 *obj);
void func_09D25528_em15(Unk09AC46B0 *obj, unsigned char arg);
void func_09D256F0_em15(Unk09AC46B0 *obj);
void func_09D257E8_em15(Unk09AC46B0 *obj);

void func_09D27650_em15(Unk09AC46B0 *obj) {
    switch (*(unsigned char *)((char *)obj + 0x299)) {
    case 0:
        func_09D24A40_em15(obj);
        break;
    case 1:
        func_09D24AD8_em15(obj);
        break;
    case 2:
        func_09D24C50_em15(obj);
        break;
    case 3:
        func_09D24CE8_em15(obj);
        break;
    case 4:
        func_09D24D80_em15((Unk09AC46B0 *)obj, 0);
        break;
    case 5:
        func_09D24D80_em15((Unk09AC46B0 *)obj, 1);
        break;
    case 6:
        break;
    case 7:
        break;
    case 8:
        func_09D25028_em15(obj);
        break;
    case 9:
        break;
    case 10:
        func_09D251A0_em15((Unk09AC46B0 *)obj);
        break;
    case 11:
        func_09D252E0_em15((Unk09AC46B0 *)obj);
        break;
    case 12:
        func_09D253E0_em15((Unk09AC46B0 *)obj);
        break;
    case 13:
        func_09D251A0_em15((Unk09AC46B0 *)obj);
        break;
    case 14:
        func_09D25528_em15((Unk09AC46B0 *)obj, 0);
        break;
    case 15:
        func_09D256F0_em15((Unk09AC46B0 *)obj);
        break;
    case 16:
        func_09D256F0_em15((Unk09AC46B0 *)obj);
        break;
    case 17:
        func_09D257E8_em15((Unk09AC46B0 *)obj);
        break;
    case 18:
        func_09D24D80_em15((Unk09AC46B0 *)obj, 2);
        break;
    case 19:
        func_09D24D80_em15((Unk09AC46B0 *)obj, 3);
        break;
    case 20:
        func_09D25528_em15((Unk09AC46B0 *)obj, 1);
        break;
    case 21:
        func_09D251A0_em15((Unk09AC46B0 *)obj);
        break;
    }
}
