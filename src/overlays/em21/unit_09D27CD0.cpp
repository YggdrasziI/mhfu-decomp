/* unit_09D27CD0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27CD0_em21.
 * Same code as func_09AE34B8_game_task (src/overlays/game_task/unit_09AE34B8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D27CD0_em21 (em21.ovl, ULES01213) */
typedef unsigned char u8;

extern "C" {
extern void func_09D25920_em21(Unk089BB990 *p);
extern void func_09D25B48_em21(Unk09AC46B0 *p);
extern void func_09D26630_em21(Unk089BB990 *p);
void func_09D27CD0_em21(Unk089BB990 *p);
}

void func_09D27CD0_em21(Unk089BB990 *p) {
    switch (p->unk299) {
    case 0:
        func_09D25920_em21(p);
        break;
    case 1:
        func_09D25B48_em21(p);
        break;
    case 2:
        func_09D26630_em21(p);
        break;
    }
}
