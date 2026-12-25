/* unit_09D1E698: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E698_em33.
 * Same code as func_09AE3A58_game_task (src/overlays/game_task/unit_09AE3A58.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1E698_em33 (em33.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
void func_09D1E6E0_em33(Unk09AC46B0 *arg0);
void func_09D1E698_em33(Unk089BB894 *arg0);
}

void func_09D1E698_em33(Unk089BB894 *arg0) {
    Unk089BB894_790 *p = &arg0->unk790;

    switch (p->unk10) {
    case 0:
        p->unk10 = p->unk10 + 1;
        break;
    case 1:
        func_09D1E6E0_em33((Unk09AC46B0 *)arg0);
        break;
    }
}
