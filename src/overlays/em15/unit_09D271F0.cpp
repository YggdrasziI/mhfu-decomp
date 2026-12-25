/* unit_09D271F0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D271F0_em15.
 * Same code as func_09ADF658_game_task (src/overlays/game_task/unit_09ADF658.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
extern void func_09D20750_em15(Unk089BBC84 *p);
extern void func_09D20800_em15(Unk089BBC84 *p);
extern void func_09D208A8_em15(Unk089BBC84 *p);
extern void func_09D20950_em15(Unk089BBC84 *p);
extern void func_09D20A00_em15(Unk089BBC84 *p);
void func_09D271F0_em15(Unk089BBC84 *p);
}

void func_09D271F0_em15(Unk089BBC84 *p)
{
    switch (p->unk299) {
    case 0:
        func_09D20750_em15(p);
        break;
    case 3:
        func_09D20800_em15(p);
        break;
    case 5:
        func_09D208A8_em15(p);
        break;
    case 6:
        func_09D20950_em15(p);
        break;
    case 7:
        func_09D20A00_em15(p);
        break;
    }
}
