/* unit_09B5EE38: func_09B5EE38_game_task, overlay game_task.ovl (ULES01213)
 * Switches on the u8 at +0x299 (0..6): calls func_09B5EAE8_game_task with
 * mode 0, 1 or 2, or func_09B5EC38_game_task for 6. Jump table
 * jtbl_09C0FAF0_game_task (7 words). Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09B5EAE8_game_task(UnkObj_A *p, s32 mode);
extern void func_09B5EC38_game_task(UnkObj_A *p);

void func_09B5EE38_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B5EAE8_game_task((UnkObj_A *)p, 0);
        break;
    case 1:
        func_09B5EAE8_game_task((UnkObj_A *)p, 1);
        break;
    case 2:
        func_09B5EAE8_game_task((UnkObj_A *)p, 2);
        break;
    case 3:
        func_09B5EAE8_game_task((UnkObj_A *)p, 2);
        break;
    case 4:
        func_09B5EAE8_game_task((UnkObj_A *)p, 2);
        break;
    case 5:
        func_09B5EAE8_game_task((UnkObj_A *)p, 2);
        break;
    case 6:
        func_09B5EC38_game_task((UnkObj_A *)p);
        break;
    }
}
