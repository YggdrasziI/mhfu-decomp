/* unit_09D28D60: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28D60_em40.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D28D60_em40 (em40.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D28018_em40(Unk089BB798 *p);
void func_09D28D60_em40(Unk089BB798 *p);
}

void func_09D28D60_em40(Unk089BB798 *p) {
    switch (p->unk299) {
    case 0x10:
        func_09D28018_em40(p);
        break;
    }
}
