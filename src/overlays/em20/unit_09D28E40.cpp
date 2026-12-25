/* unit_09D28E40: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28E40_em20.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D28E40_em20 (em20.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D28E78_em20(Unk089BBA8C *p);
void func_09D28E40_em20(Unk089BBA8C *p);
}

void func_09D28E40_em20(Unk089BBA8C *p) {
    switch (p->unk299) {
    case 0x10:
        func_09D28E78_em20(p);
        break;
    }
}
