/* unit_09AE0618: 0x09AE0618-0x09AE0698, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0618_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"

/* func_09AE0618_game_task: calls func_09AE06A0_game_task, then the virtual
 * method at vtable +0x88 with (0, 3, 0) when bit 0 of
 * func_09AB36D0_game_task(D_09C121B0_game_task) is set, else (0, 0, 0).
 * VObj is a placeholder class.
 */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
void func_09AE06A0_game_task(Unk09AC46B0 *o);
u8 func_09AB36D0_game_task(Unk09C121B0 *p);
void func_09AE0618_game_task(Unk09AC46B0 *o);
}

void func_09AE0618_game_task(Unk09AC46B0 *o) {
    func_09AE06A0_game_task(o);
    if ((func_09AB36D0_game_task(D_09C121B0_game_task) & 1) != 1) {
        o->vfunc_88(0, 0, 0);
    } else {
        o->vfunc_88(0, 3, 0);
    }
}
