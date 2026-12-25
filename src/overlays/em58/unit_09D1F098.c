/* unit_09D1F098: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F098_em58.
 */
#include "unk_objects.h"

/* func_09D1F098_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09D1E7E0_em58(Unk09AC46B0 *);
extern void func_09D1E998_em58(UnkObj_A *);
extern void func_09D1EB70_em58(UnkObj_A *, s32);
extern void func_09D1EC30_em58(UnkObj_A *, s32);
extern void func_09D1ECF8_em58(UnkObj_A *, s32);
extern void func_09D1EDC0_em58(UnkObj_A *);
extern void func_09D1EE58_em58(UnkObj_A *);
extern void func_09D1EEF0_em58(char *);
extern void func_09D1EFC8_em58(char *);

void func_09D1F098_em58(char *o) {
    switch (*(u8 *)(o + 0x299)) {
    case 0:
        func_09D1E7E0_em58((Unk09AC46B0 *)o);
        break;
    case 1:
        func_09D1E998_em58((UnkObj_A *)o);
        break;
    case 2:
        func_09D1EB70_em58((UnkObj_A *)o, 0);
        break;
    case 3:
        func_09D1EC30_em58((UnkObj_A *)o, 0);
        break;
    case 4:
        func_09D1ECF8_em58((UnkObj_A *)o, 0);
        break;
    case 5:
        func_09D1ECF8_em58((UnkObj_A *)o, 0);
        break;
    case 6:
        func_09D1EDC0_em58((UnkObj_A *)o);
        break;
    case 7:
        func_09D1EE58_em58((UnkObj_A *)o);
        break;
    case 8:
        func_09D1EEF0_em58(o);
        break;
    case 9:
        func_09D1EB70_em58((UnkObj_A *)o, 1);
        break;
    case 10:
        func_09D1EC30_em58((UnkObj_A *)o, 1);
        break;
    case 11:
        func_09D1ECF8_em58((UnkObj_A *)o, 1);
        break;
    case 12:
        func_09D1ECF8_em58((UnkObj_A *)o, 1);
        break;
    case 13:
        func_09D1EFC8_em58(o);
        break;
    case 14:
        func_09D1E7E0_em58((Unk09AC46B0 *)o);
        break;
    case 15:
        func_09D1EB70_em58((UnkObj_A *)o, 0);
        break;
    }
}
