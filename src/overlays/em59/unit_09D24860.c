/* unit_09D24860: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24860_em59.
 * Same code as func_09AE34B8_game_task (src/overlays/game_task/unit_09AE34B8.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D24860_em59 (em59.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09D23308_em59(UnkObj_A *p);
extern void func_09D236B8_em59(UnkObj_A *p);
extern void func_09D239D8_em59(UnkObj_A *p);

void func_09D24860_em59(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D23308_em59((UnkObj_A *)p);
        break;
    case 1:
        func_09D236B8_em59((UnkObj_A *)p);
        break;
    case 2:
        func_09D239D8_em59((UnkObj_A *)p);
        break;
    }
}
