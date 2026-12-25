/* unit_09D34F08: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D34F08_em75.
 * Dispatches on the state byte at 0x299 (jump table, 32 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

void func_09D2F5C8_em75(Unk09AC46B0 *);
void func_09D2F668_em75(Unk09AC46B0 *);
void func_09D2F708_em75(Unk09AC46B0 *);
void func_09D2F7A8_em75(Unk09AC46B0 *);
void func_09D2F848_em75(Unk09AC46B0 *);
void func_09D2FA78_em75(Unk09AC46B0 *, s32);
void func_09D2FBF0_em75(Unk09AC46B0 *);
void func_09D2FD38_em75(Unk09AC46B0 *);
void func_09D2FDD8_em75(Unk09AC46B0 *, s32);
void func_09D30010_em75(Unk09AC46B0 *);
void func_09D300B0_em75(Unk09AC46B0 *);
void func_09D301B0_em75(Unk09AC46B0 *);
void func_09D302E0_em75(Unk09AC46B0 *);
void func_09D30408_em75(Unk09AC46B0 *);
void func_09D30508_em75(Unk09AC46B0 *);
void func_09D30588_em75(Unk09AC46B0 *);
void func_09D30678_em75(Unk09AC46B0 *);
void func_09D307A0_em75(Unk09AC46B0 *);
void func_09D30898_em75(Unk09AC46B0 *);
void func_09D30990_em75(Unk09AC46B0 *);
void func_09D30B20_em75(Unk09AC46B0 *);
void func_09D30C48_em75(Unk09AC46B0 *);
void func_09D30D48_em75(Unk09AC46B0 *);
void func_09D30E98_em75(Unk09AC46B0 *);
void func_09D30F78_em75(Unk09AC46B0 *);
void func_09D30FF0_em75(Unk09AC46B0 *);
void func_09D310E8_em75(Unk09AC46B0 *);
void func_09D31178_em75(Unk09AC46B0 *);
void func_09D31188_em75(Unk09AC46B0 *);

void func_09D34F08_em75(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D2F5C8_em75(obj);
        break;
    case 1:
        func_09D2F668_em75(obj);
        break;
    case 2:
        func_09D2F708_em75(obj);
        break;
    case 3:
        func_09D2F7A8_em75(obj);
        break;
    case 4:
        func_09D2F848_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 5:
        func_09D2FA78_em75(obj, 0);
        break;
    case 6:
        func_09D2FBF0_em75(obj);
        break;
    case 7:
        func_09D2FD38_em75(obj);
        break;
    case 8:
        func_09D2FDD8_em75(obj, 0);
        break;
    case 9:
        func_09D2FDD8_em75(obj, 1);
        break;
    case 10:
        func_09D30010_em75(obj);
        break;
    case 11:
        func_09D300B0_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 12:
        func_09D301B0_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 13:
        func_09D302E0_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 14:
        func_09D30408_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 15:
        func_09D30508_em75(obj);
        break;
    case 16:
        func_09D30588_em75(obj);
        break;
    case 17:
        func_09D30678_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 18:
        func_09D307A0_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 19:
        func_09D30898_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 20:
        func_09D30990_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 21:
        func_09D30B20_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 22:
        func_09D30C48_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 23:
        func_09D30D48_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 24:
        func_09D30E98_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 25:
        func_09D30F78_em75(obj);
        break;
    case 26:
        func_09D30FF0_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 27:
        func_09D310E8_em75(obj);
        break;
    case 28:
        func_09D31178_em75(obj);
        break;
    case 29:
        func_09D31188_em75(obj);
        break;
    case 30:
        func_09D2FDD8_em75(obj, 2);
        break;
    case 31:
        func_09D2FA78_em75(obj, 1);
        break;
    }
}
