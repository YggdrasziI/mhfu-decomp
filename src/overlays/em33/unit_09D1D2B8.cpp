/* unit_09D1D2B8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D2B8_em33.
 * Same code as func_09ADD6E0_game_task (src/overlays/game_task/unit_09ADD6E0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D2B8_em33 (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern "C" {
extern void func_09D1CE58_em33(Unk089BB894 *p);
extern void func_09D1CED8_em33(Unk089BB894 *p);
extern void func_09D1CF58_em33(Unk089BB894 *p, s16 mode);
extern void func_09D1D100_em33(Unk089BB894 *p);
extern void func_09D1D1F8_em33(Unk089BB894 *p);
void func_09D1D2B8_em33(Unk089BB894 *p);
}

void func_09D1D2B8_em33(Unk089BB894 *p) {
    switch (p->unk299) {
    case 0:
        func_09D1CE58_em33(p);
        break;
    case 1:
        func_09D1CED8_em33(p);
        break;
    case 2:
        func_09D1CF58_em33(p, 0);
        break;
    case 3:
        func_09D1D100_em33(p);
        break;
    case 4:
        func_09D1D1F8_em33(p);
        break;
    case 5:
        func_09D1CF58_em33(p, 1);
        break;
    }
}
