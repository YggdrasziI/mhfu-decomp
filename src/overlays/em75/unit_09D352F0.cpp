/* unit_09D352F0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D352F0_em75.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D352F0_em75 (em75.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D33BA8_em75(Unk089BB69C *p);
void func_09D352F0_em75(Unk089BB69C *p);
}

void func_09D352F0_em75(Unk089BB69C *p) {
    switch (p->unk299) {
    case 0x10:
        func_09D33BA8_em75(p);
        break;
    }
}
