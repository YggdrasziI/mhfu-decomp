/* unit_09D29818: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29818_em82.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D29818_em82 (em82.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D29850_em82(Unk089BB5A0 *p);
void func_09D29818_em82(Unk089BB5A0 *p);
}

void func_09D29818_em82(Unk089BB5A0 *p) {
    switch (p->unk299) {
    case 0x10:
        func_09D29850_em82(p);
        break;
    }
}
