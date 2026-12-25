/* unit_09AF4BC8: 0x09AF4BC8-0x09AF4C88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4BC8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF4BC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B646B0_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09AF4288_game_task(Unk09AC46B0 *);
void func_09AF4BC8_game_task(Unk089BC368 *o);
}

void func_09AF4BC8_game_task(Unk089BC368 *o) {
    Unk089BC368_790 *p = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk414 = 20;
        func_09AC5228_game_task((UnkObj_A *)o, 0x24, 0, 0);
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            o->unk414 = 110;
            p->unk4E = 1;
            func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0);
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
