/* unit_09D26C00: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26C00_em14.
 * Same code as func_09AE34B8_game_task (src/overlays/game_task/unit_09AE34B8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D26C00_em14 (em14.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D24DF8_em14(Unk089BBD80 *p);
extern void func_09D250F0_em14(Unk089BBD80 *p);
extern void func_09D254E8_em14(Unk089BBD80 *p);
void func_09D26C00_em14(Unk089BBD80 *p);
}

void func_09D26C00_em14(Unk089BBD80 *p) {
    switch (p->unk299) {
    case 0:
        func_09D24DF8_em14(p);
        break;
    case 1:
        func_09D250F0_em14(p);
        break;
    case 2:
        func_09D254E8_em14(p);
        break;
    }
}
