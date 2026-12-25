/* unit_09D340F8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D340F8_em75.
 * Dispatches on the state byte at 0x299 (jump table, 43 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

void func_09D280A0_em75(Unk09AC46B0 *);
void func_09D28170_em75(Unk09AC46B0 *);
void func_09D28288_em75(Unk09AC46B0 *, s32);
void func_09D28370_em75(Unk09AC46B0 *);
void func_09D28738_em75(Unk09AC46B0 *, s32);
void func_09D28A38_em75(Unk09AC46B0 *);
void func_09D28BC0_em75(Unk09AC46B0 *, s32);
void func_09D28CB8_em75(char *);
void func_09D29208_em75(Unk09AC46B0 *, s32, s32);
void func_09D29778_em75(Unk09AC46B0 *, s8);
void func_09D29940_em75(Unk09AC46B0 *, s8);
void func_09D29AD8_em75(Unk09AC46B0 *, s8);
void func_09D29D10_em75(char *);
void func_09D29E90_em75(Unk09AC46B0 *);
void func_09D2A080_em75(char *);

void func_09D340F8_em75(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D280A0_em75(obj);
        break;
    case 1:
        func_09D28170_em75(obj);
        break;
    case 2:
        func_09D28288_em75(obj, 0);
        break;
    case 3:
        func_09D28370_em75(obj);
        break;
    case 4:
        func_09D28738_em75((Unk09AC46B0 *)(char *)obj, 0);
        break;
    case 5:
        func_09D28738_em75((Unk09AC46B0 *)(char *)obj, 1);
        break;
    case 6:
        func_09D28A38_em75(obj);
        break;
    case 7:
        func_09D28BC0_em75(obj, 0);
        break;
    case 8:
        func_09D28CB8_em75((char *)obj);
        break;
    case 9:
        func_09D28738_em75((Unk09AC46B0 *)(char *)obj, 0);
        break;
    case 10:
        func_09D28BC0_em75(obj, 1);
        break;
    case 11:
        func_09D28288_em75(obj, 1);
        break;
    case 13:
        func_09D29208_em75((Unk09AC46B0 *)(char *)obj, 0, 0);
        break;
    case 14:
        func_09D29208_em75((Unk09AC46B0 *)(char *)obj, 1, 0);
        break;
    case 20:
        func_09D29778_em75((Unk09AC46B0 *)(char *)obj, 0);
        break;
    case 21:
        func_09D29940_em75((Unk09AC46B0 *)(char *)obj, 0);
        break;
    case 22:
        func_09D29AD8_em75((Unk09AC46B0 *)(char *)obj, 0);
        break;
    case 23:
        func_09D29D10_em75((char *)obj);
        break;
    case 24:
        func_09D29778_em75((Unk09AC46B0 *)(char *)obj, 1);
        break;
    case 25:
        func_09D29940_em75((Unk09AC46B0 *)(char *)obj, 1);
        break;
    case 26:
        func_09D29AD8_em75((Unk09AC46B0 *)(char *)obj, 1);
        break;
    case 27:
        func_09D29E90_em75((Unk09AC46B0 *)(char *)obj);
        break;
    case 28:
        func_09D2A080_em75((char *)obj);
        break;
    case 30:
        func_09D28738_em75((Unk09AC46B0 *)(char *)obj, 0);
        break;
    case 31:
        func_09D28738_em75((Unk09AC46B0 *)(char *)obj, 1);
        break;
    case 32:
        func_09D28738_em75((Unk09AC46B0 *)(char *)obj, 0);
        break;
    case 33:
        func_09D28738_em75((Unk09AC46B0 *)(char *)obj, 1);
        break;
    case 34:
        func_09D29208_em75((Unk09AC46B0 *)(char *)obj, 0, 1);
        break;
    case 35:
        func_09D29208_em75((Unk09AC46B0 *)(char *)obj, 1, 1);
        break;
    case 36:
        func_09D29208_em75((Unk09AC46B0 *)(char *)obj, 0, 2);
        break;
    case 37:
        func_09D29208_em75((Unk09AC46B0 *)(char *)obj, 1, 2);
        break;
    case 38:
        func_09D29208_em75((Unk09AC46B0 *)(char *)obj, 0, 3);
        break;
    case 39:
        func_09D28738_em75((Unk09AC46B0 *)(char *)obj, 0);
        break;
    case 40:
        func_09D28738_em75((Unk09AC46B0 *)(char *)obj, 1);
        break;
    case 41:
        func_09D29AD8_em75((Unk09AC46B0 *)(char *)obj, 2);
        break;
    case 42:
        func_09D29AD8_em75((Unk09AC46B0 *)(char *)obj, 3);
        break;
    }
}
