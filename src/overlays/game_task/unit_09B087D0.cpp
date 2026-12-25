/* unit_09B087D0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B087D0_game_task.
 * Owns the jump table jtbl_09C0DDE8_game_task (16 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_09B08908_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B08A10_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B08A18_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B08CB0_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B08DC0_game_task(Unk089BC65C *, Unk089BC65C_790 *, s32);
extern void func_09B08EC0_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B09158_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B093F0_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B094B0_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B096D8_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B09780_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B099A8_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B09BD0_game_task(Unk089BC65C *, Unk089BC65C_790 *);
extern void func_09B09CB0_game_task(Unk089BC65C *, Unk089BC65C_790 *, s32);
void func_09B087D0_game_task(Unk089BC65C *p, Unk089BC65C_790 *a1);
}

void func_09B087D0_game_task(Unk089BC65C *p, Unk089BC65C_790 *a1) {
    switch (p->unk299) {
    case 0: func_09B08908_game_task(p, a1); break;
    case 1: func_09B08A10_game_task(p, a1); break;
    case 2: func_09B08A18_game_task(p, a1); break;
    case 3: func_09B08CB0_game_task(p, a1); break;
    case 4: func_09B08DC0_game_task(p, a1, 0); break;
    case 5: func_09B08EC0_game_task(p, a1); break;
    case 6: func_09B09158_game_task(p, a1); break;
    case 7: func_09B093F0_game_task(p, a1); break;
    case 8: func_09B094B0_game_task(p, a1); break;
    case 9: func_09B096D8_game_task(p, a1); break;
    case 10: func_09B09780_game_task(p, a1); break;
    case 11: func_09B099A8_game_task(p, a1); break;
    case 12: func_09B09BD0_game_task(p, a1); break;
    case 13: func_09B08DC0_game_task(p, a1, 1); break;
    case 14: func_09B09CB0_game_task(p, a1, 0); break;
    case 15: func_09B09CB0_game_task(p, a1, 1); break;
    }
}
