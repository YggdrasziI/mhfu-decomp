/* unit_09D29A10: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29A10_em01.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D29A10_em01 (em01.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D28C60_em01(Unk089BBE7C *p);
void func_09D29A10_em01(Unk089BBE7C *p);
}

void func_09D29A10_em01(Unk089BBE7C *p) {
    switch (p->unk299) {
    case 0x10:
        func_09D28C60_em01(p);
        break;
    }
}
