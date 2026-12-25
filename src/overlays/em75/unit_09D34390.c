/* unit_09D34390: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D34390_em75.
 * Dispatches on the state byte at 0x299 (jump table, 25 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

void func_09D2A140_em75(char *, u8);
void func_09D2A2B8_em75(Unk09AC46B0 *, s32);
void func_09D2A608_em75(Unk09AC46B0 *);
void func_09D2A740_em75(Unk09AC46B0 *);
void func_09D2A8C0_em75(char *);
void func_09D2A970_em75(Unk09AC46B0 *);
void func_09D2AB60_em75(Unk09AC46B0 *);
void func_09D2AEB0_em75(Unk09AC46B0 *);
void func_09D2B0A0_em75(Unk09AC46B0 *);
void func_09D2B2A8_em75(Unk09AC46B0 *);
void func_09D2B550_em75(Unk09AC46B0 *);
void func_09D2B908_em75(Unk09AC46B0 *);
void func_09D2B9C8_em75(Unk09AC46B0 *);
void func_09D2BA98_em75(Unk09AC46B0 *, s32);
void func_09D2BC08_em75(Unk09AC46B0 *);
void func_09D2BDB8_em75(Unk09AC46B0 *);
void func_09D2C000_em75(Unk09AC46B0 *);
void func_09D2C168_em75(Unk09AC46B0 *);
void func_09D2C348_em75(Unk09AC46B0 *);

void func_09D34390_em75(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D2A140_em75((char *)obj, 0);
        break;
    case 1:
        func_09D2A2B8_em75(obj, 0);
        break;
    case 2:
        func_09D2A608_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 3:
        func_09D2A140_em75((char *)obj, 1);
        break;
    case 4:
        func_09D2A740_em75(obj);
        break;
    case 5:
        func_09D2A2B8_em75(obj, 1);
        break;
    case 6:
        func_09D2A8C0_em75((char *)obj);
        break;
    case 7:
        func_09D2A970_em75(obj);
        break;
    case 8:
        func_09D2AB60_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 9:
        func_09D2AEB0_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 10:
        func_09D2B0A0_em75(obj);
        break;
    case 11:
        func_09D2B2A8_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 13:
        func_09D2B550_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 14:
        func_09D2B908_em75(obj);
        break;
    case 15:
        func_09D2B9C8_em75(obj);
        break;
    case 16:
        func_09D2BA98_em75(obj, 0);
        break;
    case 17:
        func_09D2BA98_em75(obj, 1);
        break;
    case 18:
        func_09D2BC08_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 19:
        func_09D2BDB8_em75(obj);
        break;
    case 22:
        func_09D2C000_em75(obj);
        break;
    case 23:
        func_09D2C168_em75(obj);
        break;
    case 24:
        func_09D2C348_em75(obj);
        break;
    }
}
