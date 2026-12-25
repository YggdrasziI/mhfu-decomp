/* unit_09D1CED0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CED0_em58.
 */
#include "unk_objects.h"

/* em58 0x09D1CED0: dispatch on the action number at 0x299. */

typedef unsigned char u8;
typedef int s32;

extern void func_09D1BDA8_em58(UnkObj_A *obj, s32 arg1);
extern void func_09D1C050_em58(u8 *obj);
extern void func_09D1C0D0_em58(u8 *obj);
extern void func_09D1C1B0_em58(UnkObj_A *obj, s32 arg1);
extern void func_09D1C610_em58(UnkObj_A *obj, s32 arg1);
extern void func_09D1C760_em58(u8 *obj, s32 arg1);
extern void func_09D1C838_em58(UnkObj_A *obj, s32 arg1);
extern void func_09D1C918_em58(UnkObj_A *obj, s32 arg1);
extern void func_09D1CA48_em58(UnkObj_A *obj, s32 arg1);
extern void func_09D1CB28_em58(Unk09AC46B0 *obj);
extern void func_09D1CBB0_em58(UnkObj_A *obj);
extern void func_09D1CC58_em58(UnkObj_A *obj);
extern void func_09D1CD28_em58(Unk09AC46B0 *obj);

void func_09D1CED0_em58(u8 *obj) {
    switch (obj[0x299]) {
        case 0:
            func_09D1C050_em58(obj);
            break;
        case 1:
            func_09D1C0D0_em58(obj);
            break;
        case 2:
            func_09D1BDA8_em58((UnkObj_A *)obj, 1);
            break;
        case 3:
            func_09D1BDA8_em58((UnkObj_A *)obj, 2);
            break;
        case 4:
            func_09D1C1B0_em58((UnkObj_A *)obj, 0);
            break;
        case 5:
            func_09D1C1B0_em58((UnkObj_A *)obj, 2);
            break;
        case 6:
            func_09D1C1B0_em58((UnkObj_A *)obj, 1);
            break;
        case 7:
            func_09D1C610_em58((UnkObj_A *)obj, 0);
            break;
        case 8:
            func_09D1C610_em58((UnkObj_A *)obj, 1);
            break;
        case 9:
            func_09D1C760_em58(obj, 0);
            break;
        case 10:
            func_09D1C838_em58((UnkObj_A *)obj, 0);
            break;
        case 11:
            func_09D1C918_em58((UnkObj_A *)obj, 0);
            break;
        case 12:
            func_09D1CA48_em58((UnkObj_A *)obj, 0);
            break;
        case 13:
            func_09D1C760_em58(obj, 1);
            break;
        case 14:
            func_09D1C838_em58((UnkObj_A *)obj, 1);
            break;
        case 15:
            func_09D1C918_em58((UnkObj_A *)obj, 1);
            break;
        case 16:
            func_09D1CA48_em58((UnkObj_A *)obj, 1);
            break;
        case 17:
            func_09D1CB28_em58((Unk09AC46B0 *)obj);
            break;
        case 18:
            func_09D1CBB0_em58((UnkObj_A *)obj);
            break;
        case 19:
            func_09D1C1B0_em58((UnkObj_A *)obj, 3);
            break;
        case 20:
            func_09D1CC58_em58((UnkObj_A *)obj);
            break;
        case 21:
            func_09D1C760_em58(obj, 0);
            break;
        case 22:
            func_09D1CD28_em58((Unk09AC46B0 *)obj);
            break;
    }
}
