/* unit_09D34528: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D34528_em75.
 * Dispatches on the state byte at 0x299 (jump table, 108 words).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

void func_09D2C470_em75(Unk09AC46B0 *);
void func_09D2C550_em75(Unk09AC46B0 *);
void func_09D2C688_em75(Unk09AC46B0 *);
void func_09D2C958_em75(Unk09AC46B0 *);
void func_09D2CA90_em75(Unk09AC46B0 *, s8);
void func_09D2CC10_em75(char *);
void func_09D2CCD8_em75(char *);
void func_09D2CD60_em75(char *);
void func_09D2CDE8_em75(Unk09AC46B0 *, s32);
void func_09D2D0F8_em75(Unk09AC46B0 *);
void func_09D2D228_em75(Unk09AC46B0 *, s32);
void func_09D2D5C0_em75(Unk09AC46B0 *);
void func_09D2D818_em75(Unk09AC46B0 *, s32);
void func_09D2DC40_em75(Unk09AC46B0 *, s32);
void func_09D2DE18_em75(Unk09AC46B0 *, s32);
void func_09D2E088_em75(Unk09AC46B0 *, s32, s8);
void func_09D2E228_em75(Unk09AC46B0 *, s32, s32, s32);
void func_09D2E4A8_em75(Unk09AC46B0 *, s32, s32, s32, s32);

void func_09D34528_em75(Unk09AC46B0 *obj) {
    switch (obj->unk299) {
    case 0:
        func_09D2C470_em75(obj);
        break;
    case 1:
        func_09D2C550_em75(obj);
        break;
    case 2:
        func_09D2C688_em75(obj);
        break;
    case 3:
        func_09D2C958_em75(obj);
        break;
    case 4:
        func_09D2CA90_em75(obj, 0);
        break;
    case 5:
        func_09D2CA90_em75(obj, 1);
        break;
    case 6:
        func_09D2CC10_em75((char *)obj);
        break;
    case 7:
        func_09D2CCD8_em75((char *)obj);
        break;
    case 8:
        func_09D2CD60_em75((char *)obj);
        break;
    case 9:
        func_09D2CDE8_em75(obj, 0);
        break;
    case 10:
        func_09D2D0F8_em75(obj);
        break;
    case 11:
        func_09D2CA90_em75(obj, 16);
        break;
    case 12:
        func_09D2D228_em75(obj, 0);
        break;
    case 13:
        func_09D2D228_em75(obj, 1);
        break;
    case 14:
        func_09D2D228_em75(obj, 2);
        break;
    case 15:
        func_09D2D228_em75(obj, 3);
        break;
    case 16:
        func_09D2D228_em75(obj, 4);
        break;
    case 17:
        func_09D2D5C0_em75(obj);
        break;
    case 18:
        func_09D2CDE8_em75(obj, 1);
        break;
    case 19:
        func_09D2D818_em75(obj, 0);
        break;
    case 20:
        func_09D2D818_em75(obj, 1);
        break;
    case 21:
        func_09D2D818_em75(obj, 2);
        break;
    case 22:
        func_09D2D818_em75(obj, 3);
        break;
    case 23:
        func_09D2D818_em75(obj, 4);
        break;
    case 25:
        func_09D2DC40_em75(obj, 0);
        break;
    case 26:
        func_09D2DC40_em75(obj, 1);
        break;
    case 27:
        func_09D2DE18_em75((Unk09AC46B0 *)(char *)obj, 0);
        break;
    case 28:
        func_09D2DE18_em75((Unk09AC46B0 *)(char *)obj, 1);
        break;
    case 29:
        func_09D2DE18_em75((Unk09AC46B0 *)(char *)obj, 2);
        break;
    case 30:
        func_09D2DE18_em75((Unk09AC46B0 *)(char *)obj, 3);
        break;
    case 31:
        func_09D2CD60_em75((char *)obj);
        break;
    case 32:
        func_09D2CD60_em75((char *)obj);
        break;
    case 33:
        func_09D2CDE8_em75(obj, 2);
        break;
    case 34:
        func_09D2E088_em75(obj, 0, 0);
        break;
    case 35:
        func_09D2E088_em75(obj, 1, 0);
        break;
    case 36:
        func_09D2E088_em75(obj, 2, 0);
        break;
    case 37:
        func_09D2E088_em75(obj, 0, 1);
        break;
    case 38:
        func_09D2E088_em75(obj, 1, 1);
        break;
    case 39:
        func_09D2E088_em75(obj, 2, 1);
        break;
    case 40:
        func_09D2E228_em75(obj, 0, 0, 0);
        break;
    case 41:
        func_09D2E228_em75(obj, 1, 0, 0);
        break;
    case 42:
        func_09D2E228_em75(obj, 2, 0, 0);
        break;
    case 43:
        func_09D2E228_em75(obj, 3, 0, 0);
        break;
    case 44:
        func_09D2E228_em75(obj, 4, 0, 0);
        break;
    case 45:
        func_09D2E228_em75(obj, 0, 1, 0);
        break;
    case 46:
        func_09D2E228_em75(obj, 1, 1, 0);
        break;
    case 47:
        func_09D2E228_em75(obj, 2, 1, 0);
        break;
    case 48:
        func_09D2E228_em75(obj, 3, 1, 0);
        break;
    case 49:
        func_09D2E228_em75(obj, 4, 1, 0);
        break;
    case 50:
        func_09D2E228_em75(obj, 0, 0, 1);
        break;
    case 51:
        func_09D2E228_em75(obj, 1, 0, 1);
        break;
    case 52:
        func_09D2E228_em75(obj, 2, 0, 1);
        break;
    case 53:
        func_09D2E228_em75(obj, 3, 0, 1);
        break;
    case 54:
        func_09D2E228_em75(obj, 4, 0, 1);
        break;
    case 55:
        func_09D2E228_em75(obj, 0, 1, 1);
        break;
    case 56:
        func_09D2E228_em75(obj, 1, 1, 1);
        break;
    case 57:
        func_09D2E228_em75(obj, 2, 1, 1);
        break;
    case 58:
        func_09D2E228_em75(obj, 3, 1, 1);
        break;
    case 59:
        func_09D2E228_em75(obj, 4, 1, 1);
        break;
    case 60:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 0, 0);
        break;
    case 61:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 0, 0);
        break;
    case 62:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 0, 0);
        break;
    case 63:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 1, 0, 0, 0);
        break;
    case 64:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 1, 0, 0, 0);
        break;
    case 65:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 1, 0, 0, 0);
        break;
    case 66:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 1, 0, 0);
        break;
    case 67:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 1, 0, 0);
        break;
    case 68:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 1, 0, 0);
        break;
    case 69:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 1, 1, 0, 0);
        break;
    case 70:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 1, 1, 0, 0);
        break;
    case 71:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 1, 1, 0, 0);
        break;
    case 72:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 4, 0, 0, 0);
        break;
    case 73:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 4, 0, 0, 0);
        break;
    case 74:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 4, 0, 0, 0);
        break;
    case 75:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 4, 1, 0, 0);
        break;
    case 76:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 4, 1, 0, 0);
        break;
    case 77:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 4, 1, 0, 0);
        break;
    case 78:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 1, 0);
        break;
    case 79:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 1, 0);
        break;
    case 80:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 1, 0);
        break;
    case 81:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 2, 0, 1, 0);
        break;
    case 82:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 2, 0, 1, 0);
        break;
    case 83:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 2, 0, 1, 0);
        break;
    case 84:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 0, 1);
        break;
    case 85:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 0, 3);
        break;
    case 86:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 0, 1);
        break;
    case 87:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 0, 3);
        break;
    case 88:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 0, 4);
        break;
    case 89:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 0, 12);
        break;
    case 90:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 1, 0, 1);
        break;
    case 91:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 1, 0, 3);
        break;
    case 92:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 1, 0, 1);
        break;
    case 93:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 1, 0, 3);
        break;
    case 94:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 1, 0, 4);
        break;
    case 95:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 1, 0, 12);
        break;
    case 96:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 1, 1);
        break;
    case 97:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 1, 3);
        break;
    case 98:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 1, 1);
        break;
    case 99:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 1, 3);
        break;
    case 100:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 1, 4);
        break;
    case 101:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 0, 0, 1, 12);
        break;
    case 102:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 3, 0, 0, 0);
        break;
    case 103:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 3, 0, 0, 0);
        break;
    case 104:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 3, 0, 0, 0);
        break;
    case 105:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 3, 1, 0, 0);
        break;
    case 106:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 3, 1, 0, 0);
        break;
    case 107:
        func_09D2E4A8_em75((Unk09AC46B0 *)(char *)obj, 3, 1, 0, 0);
        break;
    }
}
