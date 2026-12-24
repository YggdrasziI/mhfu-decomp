/* unit_09D1DD48: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD48_em33.
 * Same code as func_09AE3530_game_task (src/overlays/game_task/unit_09AE3530.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D1DD48_em33 (em33.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09D1D780_em33(UnkObj_A *p);
extern void func_09D1D870_em33(UnkObj_A *p);

void func_09D1DD48_em33(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D1D780_em33((UnkObj_A *)p);
        break;
    case 1:
        func_09D1D870_em33((UnkObj_A *)p);
        break;
    }
}
