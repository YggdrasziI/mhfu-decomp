/* unit_09D35140: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D35140_em75.
 * Same code as func_09ADF658_game_task (src/overlays/game_task/unit_09ADF658.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;

extern "C" {
extern void func_09D33038_em75(Unk089BB69C *p);
extern void func_09D332F8_em75(Unk089BB69C *p);
extern void func_09D33570_em75(Unk089BB69C *p);
extern void func_09D338B8_em75(Unk089BB69C *p);
extern void func_09D33B08_em75(Unk089BB69C *p);
void func_09D35140_em75(Unk089BB69C *p);
}

void func_09D35140_em75(Unk089BB69C *p)
{
    switch (p->unk299) {
    case 0:
        func_09D33038_em75(p);
        break;
    case 1:
        func_09D332F8_em75(p);
        break;
    case 2:
        func_09D33570_em75(p);
        break;
    case 3:
        func_09D338B8_em75(p);
        break;
    case 4:
        func_09D33B08_em75(p);
        break;
    }
}
