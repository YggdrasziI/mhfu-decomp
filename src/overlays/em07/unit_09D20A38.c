/* unit_09D20A38: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20A38_em07.
 * Same code as func_09AF62F8_game_task (src/overlays/game_task/unit_09AF62F8.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D20A38_em07 (em07.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09D208C0_em07(UnkObj_A *p);

void func_09D20A38_em07(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D208C0_em07((UnkObj_A *)p);
        break;
    default:
        break;
    }
}
