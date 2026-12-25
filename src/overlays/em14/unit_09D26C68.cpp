/* unit_09D26C68: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26C68_em14.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D26C68_em14 (em14.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D26260_em14(Unk09AC46B0 *p);
void func_09D26C68_em14(Unk089BBD80 *p);
}

void func_09D26C68_em14(Unk089BBD80 *p) {
    switch (p->unk299) {
    case 0x10:
        func_09D26260_em14(p);
        break;
    }
}
