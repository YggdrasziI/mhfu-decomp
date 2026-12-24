/* unit_09D24578: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24578_em02.
 * Same code as func_09AE34B8_game_task (src/overlays/game_task/unit_09AE34B8.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D24578_em02 (em02.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09D1FF98_em02(UnkObj_A *p);
extern void func_09D20038_em02(UnkObj_A *p);
extern void func_09D200E0_em02(UnkObj_A *p);

void func_09D24578_em02(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D1FF98_em02((UnkObj_A *)p);
        break;
    case 1:
        func_09D20038_em02((UnkObj_A *)p);
        break;
    case 2:
        func_09D200E0_em02((UnkObj_A *)p);
        break;
    }
}
