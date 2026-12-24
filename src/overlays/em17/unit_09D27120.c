/* unit_09D27120: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27120_em17.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09D206F0_em17(UnkObj_A *, u8);
extern void func_09D20870_em17(char *);
extern void func_09D20878_em17(char *);
extern void func_09D208F8_em17(UnkObj_A *, u8);
extern void func_09D20A18_em17(UnkObj_A *);
extern void func_09D20B60_em17(UnkObj_A *);
extern void func_09D20C28_em17(UnkObj_A *);
extern void func_09D20CF0_em17(UnkObj_A *);
extern void func_09D20E20_em17(UnkObj_A *);
extern void func_09D20F30_em17(char *);
extern void func_09D20FB0_em17(UnkObj_A *);
extern void func_09D21010_em17(UnkObj_A *);
extern void func_09D21158_em17(UnkObj_A *);
extern void func_09D213F8_em17(UnkObj_A *);

void func_09D27120_em17(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D206F0_em17((UnkObj_A *)p, 0);
        break;
    case 1:
        func_09D20870_em17(p);
        break;
    case 2:
        func_09D20878_em17(p);
        break;
    case 3:
        func_09D208F8_em17((UnkObj_A *)p, 0);
        break;
    case 4:
        func_09D20A18_em17((UnkObj_A *)p);
        break;
    case 5:
        func_09D20B60_em17((UnkObj_A *)p);
        break;
    case 6:
        func_09D20C28_em17((UnkObj_A *)p);
        break;
    case 7:
        func_09D20CF0_em17((UnkObj_A *)p);
        break;
    case 8:
        func_09D20E20_em17((UnkObj_A *)p);
        break;
    case 9:
        func_09D20CF0_em17((UnkObj_A *)p);
        break;
    case 10:
        func_09D20F30_em17(p);
        break;
    case 11:
        func_09D20FB0_em17((UnkObj_A *)p);
        break;
    case 12:
        func_09D208F8_em17((UnkObj_A *)p, 1);
        break;
    case 13:
        func_09D206F0_em17((UnkObj_A *)p, 1);
        break;
    case 14:
        func_09D206F0_em17((UnkObj_A *)p, 2);
        break;
    case 15:
        func_09D21010_em17((UnkObj_A *)p);
        break;
    case 16:
        func_09D21158_em17((UnkObj_A *)p);
        break;
    case 17:
        func_09D213F8_em17((UnkObj_A *)p);
        break;
    }
}
