/* unit_09D1DD48: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD48_em33.
 * Same code as func_09AE3530_game_task (src/overlays/game_task/unit_09AE3530.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1DD48_em33 (em33.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D1D780_em33(Unk089BB894 *p);
extern void func_09D1D870_em33(Unk089BB894 *p);
void func_09D1DD48_em33(Unk089BB894 *p);
}

void func_09D1DD48_em33(Unk089BB894 *p) {
    switch (p->unk299) {
    case 0:
        func_09D1D780_em33(p);
        break;
    case 1:
        func_09D1D870_em33(p);
        break;
    }
}
