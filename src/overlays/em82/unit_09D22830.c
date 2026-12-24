/* func_09D22830_em82 (em82.ovl, ULES01213): dispatches on the state
 * byte at 0x299 (jump table jtbl_09D38020_em82, 69 words). */
#include "unk_objects.h"

void func_09D22DB0_em82(UnkObj_A *obj);
void func_09D23000_em82(char *obj);
void func_09D23918_em82(UnkObj_A *obj);
void func_09D24328_em82(char *obj);
void func_09D24420_em82(char *obj, int a, int b, int c);
void func_09D24FB0_em82(UnkObj_A *obj);
void func_09D25060_em82(UnkObj_A *obj);
void func_09D25140_em82(UnkObj_A *obj, int a, int b, int c, int d);
void func_09D25388_em82(UnkObj_A *obj, int a);
void func_09D25480_em82(UnkObj_A *obj);
void func_09D255F8_em82(char *obj);

void func_09D22830_em82(char *obj) {
    switch (*(unsigned char *)(obj + 0x299)) {
    case 2:
        func_09D22DB0_em82((UnkObj_A *)obj);
        break;
    case 4:
        func_09D23000_em82(obj);
        break;
    case 5:
        func_09D23918_em82((UnkObj_A *)obj);
        break;
    case 6:
        func_09D24328_em82(obj);
        break;
    case 7:
        func_09D24420_em82(obj, 0, 0, 0);
        break;
    case 8:
        func_09D24420_em82(obj, 0, 0, 0);
        break;
    case 9:
        func_09D24420_em82(obj, 0, 0, 0);
        break;
    case 10:
        func_09D24420_em82(obj, 0, 0, 0);
        break;
    case 11:
        func_09D24420_em82(obj, 1, 0, 0);
        break;
    case 12:
        func_09D24420_em82(obj, 1, 0, 0);
        break;
    case 13:
        func_09D24420_em82(obj, 1, 0, 0);
        break;
    case 14:
        func_09D24420_em82(obj, 0, 1, 0);
        break;
    case 15:
        func_09D24420_em82(obj, 0, 1, 0);
        break;
    case 16:
        func_09D24420_em82(obj, 0, 1, 0);
        break;
    case 17:
        func_09D24420_em82(obj, 1, 1, 0);
        break;
    case 18:
        func_09D24420_em82(obj, 1, 1, 0);
        break;
    case 19:
        func_09D24420_em82(obj, 1, 1, 0);
        break;
    case 20:
        func_09D24420_em82(obj, 0, 0, 1);
        break;
    case 21:
        func_09D24420_em82(obj, 0, 0, 1);
        break;
    case 22:
        func_09D24420_em82(obj, 0, 0, 1);
        break;
    case 23:
        func_09D24420_em82(obj, 1, 0, 1);
        break;
    case 24:
        func_09D24420_em82(obj, 1, 0, 1);
        break;
    case 25:
        func_09D24420_em82(obj, 1, 0, 1);
        break;
    case 26:
        func_09D24420_em82(obj, 0, 1, 1);
        break;
    case 27:
        func_09D24420_em82(obj, 0, 1, 1);
        break;
    case 28:
        func_09D24420_em82(obj, 0, 1, 1);
        break;
    case 29:
        func_09D24420_em82(obj, 1, 1, 1);
        break;
    case 30:
        func_09D24420_em82(obj, 1, 1, 1);
        break;
    case 31:
        func_09D24420_em82(obj, 1, 1, 1);
        break;
    case 41:
        func_09D24FB0_em82((UnkObj_A *)obj);
        break;
    case 42:
        func_09D25060_em82((UnkObj_A *)obj);
        break;
    case 43:
        func_09D25140_em82((UnkObj_A *)obj, 1, 0, 0, 0);
        break;
    case 44:
        func_09D25140_em82((UnkObj_A *)obj, 2, 0, 0, 0);
        break;
    case 45:
        func_09D25140_em82((UnkObj_A *)obj, 3, 0, 0, 0);
        break;
    case 46:
        func_09D25140_em82((UnkObj_A *)obj, 0, 0, 0, 0);
        break;
    case 47:
        func_09D25388_em82((UnkObj_A *)obj, 0);
        break;
    case 48:
        func_09D25480_em82((UnkObj_A *)obj);
        break;
    case 49:
        func_09D255F8_em82(obj);
        break;
    case 50:
        func_09D25388_em82((UnkObj_A *)obj, 0);
        break;
    case 51:
        func_09D25140_em82((UnkObj_A *)obj, 1, 1, 0, 0);
        break;
    case 52:
        func_09D25140_em82((UnkObj_A *)obj, 2, 1, 0, 0);
        break;
    case 53:
        func_09D25140_em82((UnkObj_A *)obj, 3, 1, 0, 0);
        break;
    case 54:
        func_09D25140_em82((UnkObj_A *)obj, 0, 1, 0, 0);
        break;
    case 55:
        func_09D25140_em82((UnkObj_A *)obj, 1, 0, 1, 0);
        break;
    case 56:
        func_09D25140_em82((UnkObj_A *)obj, 2, 0, 1, 0);
        break;
    case 57:
        func_09D25140_em82((UnkObj_A *)obj, 3, 0, 1, 0);
        break;
    case 58:
        func_09D25140_em82((UnkObj_A *)obj, 0, 0, 1, 0);
        break;
    case 59:
        func_09D25140_em82((UnkObj_A *)obj, 1, 1, 1, 0);
        break;
    case 60:
        func_09D25140_em82((UnkObj_A *)obj, 2, 1, 1, 0);
        break;
    case 61:
        func_09D25140_em82((UnkObj_A *)obj, 3, 1, 1, 0);
        break;
    case 62:
        func_09D25140_em82((UnkObj_A *)obj, 0, 1, 1, 0);
        break;
    case 63:
        func_09D25140_em82((UnkObj_A *)obj, 1, 0, 0, 1);
        break;
    case 64:
        func_09D25140_em82((UnkObj_A *)obj, 2, 0, 0, 1);
        break;
    case 65:
        func_09D25140_em82((UnkObj_A *)obj, 3, 0, 0, 1);
        break;
    case 66:
        func_09D25140_em82((UnkObj_A *)obj, 0, 0, 0, 1);
        break;
    case 67:
        func_09D25388_em82((UnkObj_A *)obj, 1);
        break;
    case 68:
        func_09D25388_em82((UnkObj_A *)obj, 1);
        break;

    }
}
