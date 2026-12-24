/* unit_09B53A28: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B53A28_game_task, and its jump
 * table jtbl_09C0F708_game_task (21 words, 0x09C0F708-0x09C0F75B).
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_09B52EF8_game_task(char *, u8);
extern void func_09B53120_game_task(char *, s32);
extern void func_09B532A0_game_task(UnkObj_A *);
extern void func_09B533A8_game_task(UnkObj_A *, u8);
extern void func_09B53518_game_task(char *, u8);
extern void func_09B53670_game_task(char *, signed char);
extern void func_09B538F0_game_task(UnkObj_A *);

void func_09B53A28_game_task(char *a0) {
    switch (*(u8 *)(a0 + 0x299)) {
    case 0: func_09B52EF8_game_task(a0, 0); break;
    case 1: func_09B52EF8_game_task(a0, 1); break;
    case 2: func_09B52EF8_game_task(a0, 2); break;
    case 3: func_09B53120_game_task(a0, 0); break;
    case 4: func_09B53120_game_task(a0, 1); break;
    case 5: func_09B532A0_game_task((UnkObj_A *)a0); break;
    case 6: func_09B533A8_game_task((UnkObj_A *)a0, 0); break;
    case 7: func_09B533A8_game_task((UnkObj_A *)a0, 1); break;
    case 8: func_09B53518_game_task(a0, 0); break;
    case 9: func_09B53518_game_task(a0, 1); break;
    case 10: func_09B52EF8_game_task(a0, 3); break;
    case 11: func_09B52EF8_game_task(a0, 4); break;
    case 12: func_09B52EF8_game_task(a0, 5); break;
    case 13: func_09B53670_game_task(a0, 0); break;
    case 14: func_09B53670_game_task(a0, 1); break;
    case 15: func_09B53670_game_task(a0, 2); break;
    case 16: func_09B53670_game_task(a0, 3); break;
    case 17: func_09B53670_game_task(a0, 4); break;
    case 18: func_09B53670_game_task(a0, 5); break;
    case 19: func_09B538F0_game_task((UnkObj_A *)a0); break;
    case 20: func_09B52EF8_game_task(a0, 6); break;
    }
}
