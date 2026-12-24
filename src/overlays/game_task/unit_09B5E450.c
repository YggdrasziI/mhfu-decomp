/* unit_09B5E450: func_09B5E450_game_task, overlay game_task.ovl (ULES01213)
 * Dispatches on the byte at +0x299 (0..10, jump table jtbl_09C0FAC0_game_task)
 * to one of the game_task handlers with a 0/1 selector. Offsets are raw;
 * bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09B5DED8_game_task(UnkObj_A *, s32);
extern void func_09B5E008_game_task(UnkObj_A *, s32);
extern void func_09B5E0A0_game_task(char *);
extern void func_09B5E0A8_game_task(char *);
extern void func_09B5E0B0_game_task(char *);
extern void func_09B5E1E0_game_task(UnkObj_A *, s32);
extern void func_09B5E338_game_task(UnkObj_A *, s32);

void func_09B5E450_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B5DED8_game_task((UnkObj_A *)p, 0);
        break;
    case 1:
        func_09B5E008_game_task((UnkObj_A *)p, 0);
        break;
    case 2:
        func_09B5E008_game_task((UnkObj_A *)p, 1);
        break;
    case 3:
        func_09B5E0A0_game_task(p);
        break;
    case 4:
        func_09B5E0A8_game_task(p);
        break;
    case 5:
        func_09B5E0B0_game_task(p);
        break;
    case 6:
        func_09B5DED8_game_task((UnkObj_A *)p, 1);
        break;
    case 7:
        func_09B5E1E0_game_task((UnkObj_A *)p, 0);
        break;
    case 8:
        func_09B5E338_game_task((UnkObj_A *)p, 0);
        break;
    case 9:
        func_09B5E1E0_game_task((UnkObj_A *)p, 1);
        break;
    case 10:
        func_09B5E338_game_task((UnkObj_A *)p, 1);
        break;
    }
}
