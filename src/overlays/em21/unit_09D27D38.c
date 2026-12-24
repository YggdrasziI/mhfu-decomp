/* unit_09D27D38: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27D38_em21.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D27D38_em21 (em21.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09D27368_em21(UnkObj_A *p);

void func_09D27D38_em21(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0x10:
        func_09D27368_em21((UnkObj_A *)p);
        break;
    }
}
