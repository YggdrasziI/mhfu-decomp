/* unit_09D27F28: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27F28_em20.
 * Same code as func_09ADDD98_game_task (src/overlays/game_task/unit_09ADDD98.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D27F28_em20 (em20.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern "C" {
extern void func_09D27FB0_em20(Unk089BBA8C *p);
extern void func_09D28578_em20(Unk089BBA8C *p);
extern void func_09D28A30_em20(Unk089BBA8C *p);
extern void func_09D28C68_em20(Unk089BBA8C *p);
void func_09D27F28_em20(Unk089BBA8C *p);
}

void func_09D27F28_em20(Unk089BBA8C *p) {
    switch (p->unk299) {
    case 0:
        func_09D27FB0_em20(p);
        break;
    case 1:
        func_09D28578_em20(p);
        break;
    case 4:
        func_09D28A30_em20(p);
        break;
    case 5:
        func_09D28C68_em20(p);
        break;
    }
}
