/* unit_09D28CD8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28CD8_em40.
 * Same code as func_09ADDD98_game_task (src/overlays/game_task/unit_09ADDD98.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D28CD8_em40 (em40.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern "C" {
extern void func_09D26568_em40(Unk089BB798 *p);
extern void func_09D26F30_em40(Unk09AC46B0 *p);
extern void func_09D273D0_em40(Unk089BB798 *p);
extern void func_09D27608_em40(Unk089BB798 *p);
void func_09D28CD8_em40(Unk089BB798 *p);
}

void func_09D28CD8_em40(Unk089BB798 *p) {
    switch (p->unk299) {
    case 0:
        func_09D26568_em40(p);
        break;
    case 1:
        func_09D26F30_em40(p);
        break;
    case 4:
        func_09D273D0_em40(p);
        break;
    case 5:
        func_09D27608_em40(p);
        break;
    }
}
