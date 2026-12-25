/* unit_09B5F5A8: 0x09B5F5A8-0x09B5F640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5F5A8_game_task.
 */
#include "unk_objects.h"

/* func_09B5F5A8_game_task: dispatches on the state byte at +0x299
 * (jump table jtbl_09C0FB10_game_task, 6 cases 0-5) to one handler per
 * state, passing the object through. Offsets are raw. */
typedef unsigned char u8;

extern void func_09B5EEE0_game_task(Unk09AC46B0 *p);
extern void func_09B5EFD8_game_task(Unk09AC46B0 *p);
extern void func_09B5F140_game_task(Unk09AC46B0 *p);
extern void func_09B5F268_game_task(Unk09AC46B0 *p);
extern void func_09B5F368_game_task(Unk09AC46B0 *p);
extern void func_09B5F460_game_task(Unk09AC46B0 *p);

void func_09B5F5A8_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0:
        func_09B5EEE0_game_task(p);
        break;
    case 1:
        func_09B5EFD8_game_task(p);
        break;
    case 2:
        func_09B5F140_game_task(p);
        break;
    case 3:
        func_09B5F268_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 4:
        func_09B5F368_game_task((Unk09AC46B0 *)(char *)p);
        break;
    case 5:
        func_09B5F460_game_task((Unk09AC46B0 *)(char *)p);
        break;
    }
}
