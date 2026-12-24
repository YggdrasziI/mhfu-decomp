/* unit_09D273E0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D273E0_em17.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09D22788_em17(UnkObj_A *);
extern void func_09D22838_em17(UnkObj_A *);
extern void func_09D229A0_em17(UnkObj_A *);
extern void func_09D22B70_em17(UnkObj_A *);
extern void func_09D22C00_em17(UnkObj_A *, s32);
extern void func_09D22FB8_em17(UnkObj_A *, s32);
extern void func_09D23398_em17(char *);
extern void func_09D23518_em17(UnkObj_A *);
extern void func_09D235F8_em17(char *);
extern void func_09D23870_em17(UnkObj_A *, s32);
extern void func_09D23B68_em17(UnkObj_A *, s32);
extern void func_09D23690_em17(UnkObj_A *);
extern void func_09D23E98_em17(UnkObj_A *, s32);

void func_09D273E0_em17(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D22788_em17((UnkObj_A *)p);
        break;
    case 1:
        func_09D22838_em17((UnkObj_A *)p);
        break;
    case 2:
        func_09D229A0_em17((UnkObj_A *)p);
        break;
    case 3:
        func_09D22B70_em17((UnkObj_A *)p);
        break;
    case 4:
        func_09D22C00_em17((UnkObj_A *)p, 0);
        break;
    case 5:
        func_09D22FB8_em17((UnkObj_A *)p, 0);
        break;
    case 6:
        func_09D23398_em17(p);
        break;
    case 7:
        func_09D22FB8_em17((UnkObj_A *)p, 1);
        break;
    case 8:
        func_09D23518_em17((UnkObj_A *)p);
        break;
    case 9:
        func_09D235F8_em17(p);
        break;
    case 10:
        func_09D22FB8_em17((UnkObj_A *)p, 2);
        break;
    case 11:
        func_09D22C00_em17((UnkObj_A *)p, 1);
        break;
    case 12:
        func_09D23870_em17((UnkObj_A *)p, 0);
        break;
    case 13:
        func_09D23B68_em17((UnkObj_A *)p, 0);
        break;
    case 14:
        func_09D23B68_em17((UnkObj_A *)p, 1);
        break;
    case 16:
        func_09D23690_em17((UnkObj_A *)p);
        break;
    case 17:
        func_09D23870_em17((UnkObj_A *)p, 1);
        break;
    case 18:
        func_09D23E98_em17((UnkObj_A *)p, 0);
        break;
    case 19:
        func_09D23E98_em17((UnkObj_A *)p, 1);
        break;
    case 20:
        func_09D22FB8_em17((UnkObj_A *)p, 3);
        break;
    case 21:
        func_09D22FB8_em17((UnkObj_A *)p, 4);
        break;
    case 22:
        func_09D22C00_em17((UnkObj_A *)p, 2);
        break;
    case 23:
        func_09D22C00_em17((UnkObj_A *)p, 3);
        break;
    }
}
