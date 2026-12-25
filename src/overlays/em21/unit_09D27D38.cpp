/* unit_09D27D38: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27D38_em21.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D27D38_em21 (em21.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D27368_em21(Unk089BB990 *p);
void func_09D27D38_em21(Unk089BB990 *p);
}

void func_09D27D38_em21(Unk089BB990 *p) {
    switch (p->unk299) {
    case 0x10:
        func_09D27368_em21(p);
        break;
    }
}
