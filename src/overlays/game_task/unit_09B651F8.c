/* unit_09B651F8: func_09B651F8_game_task, overlay game_task.ovl (ULES01213)
 * Builds a 0x100-byte object on the stack with func_09B8C320_game_task,
 * calls func_09B8C3D0_game_task with the second argument, then
 * func_09B8C358_game_task with -1. Bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;

extern void *func_09B8C320_game_task(Unk09C18FD0_502C *);
extern void func_09B8C3D0_game_task(void *, Unk09A652A0 *);
extern Unk09C18FD0_502C *func_09B8C358_game_task(Unk09C18FD0_502C *, s16);

void func_09B651F8_game_task(Unk09C18FD0 *p, Unk09A652A0 *a) {
    char buf[sizeof(Unk09C18FD0_502C) + 0x20];

    func_09B8C320_game_task((Unk09C18FD0_502C *)buf);
    func_09B8C3D0_game_task(buf, a);
    func_09B8C358_game_task((Unk09C18FD0_502C *)buf, -1);
}
