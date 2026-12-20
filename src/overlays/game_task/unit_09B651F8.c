/* unit_09B651F8: func_09B651F8_game_task, overlay game_task.ovl (ULES01213)
 * Builds a 0x100-byte object on the stack with func_09B8C320_game_task,
 * calls func_09B8C3D0_game_task with the second argument, then
 * func_09B8C358_game_task with -1. Bounds are a hypothesis.
 */

typedef int s32;
typedef short s16;

extern void * func_09B8C320_game_task(void *);
extern void func_09B8C3D0_game_task(void *, s32);
extern void func_09B8C358_game_task(void *, s16);

void func_09B651F8_game_task(void *p, s32 a) {
    char buf[0x100];

    func_09B8C320_game_task(buf);
    func_09B8C3D0_game_task(buf, a);
    func_09B8C358_game_task(buf, -1);
}
