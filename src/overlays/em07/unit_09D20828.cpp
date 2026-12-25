/* unit_09D20828: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20828_em07.
 * Same code as func_09AE2A50_game_task (src/overlays/game_task/unit_09AE2A50.c) with other symbols and its own case layout (from the jump table).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
void func_09D202B0_em07(Unk089BE7F0 *p);
void func_09D203D0_em07(Unk089BE7F0 *p);
void func_09D20468_em07(Unk089BE7F0 *p);
void func_09D20568_em07(Unk089BE7F0 *p);
void func_09D20600_em07(Unk089BE7F0 *p);
void func_09D206D8_em07(Unk089BE7F0 *p);
void func_09D20828_em07(Unk089BE7F0 *p);
}

void func_09D20828_em07(Unk089BE7F0 *p) {
    switch (p->unk299) {
    case 0:
        func_09D202B0_em07(p);
        break;
    case 1:
        func_09D203D0_em07(p);
        break;
    case 2:
        func_09D20468_em07(p);
        break;
    case 3:
        func_09D20568_em07(p);
        break;
    case 4:
        break;
    case 5:
        func_09D20600_em07(p);
        break;
    case 6:
        func_09D206D8_em07(p);
        break;
    }
}
