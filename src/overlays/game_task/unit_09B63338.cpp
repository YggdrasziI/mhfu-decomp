/* unit_09B63338: func_09B63338_game_task, overlay game_task.ovl (ULES01213)
 * Allocates a 0xE0-byte object from the heap at D_09C18FD0_game_task +
 * 0x5000, clears it, runs func_09B67158_game_task (placement step) then
 * func_09D28560 (constructor, hypothesis) and, when an object results,
 * calls func_09D28688 with the second and third arguments.
 * Bounds are a hypothesis.
 */
#include "unk_lists.h"

#pragma exceptions off

typedef int s32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);

static inline Unk089BE7AC *make(char *mem) {
    Unk089BE7AC *p;

    memset(mem, 0, sizeof(Unk089BE7AC));
    p = new (mem) Unk089BE7AC;
    return p;
}

extern "C" void func_09B63338_game_task(Unk09C18FD0 *arg0, Unk09D19760_19030_0 *arg1, s32 arg2) {
    char *mem;
    Unk089BE7AC *p;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BE7AC), 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        p->func_09D28688_em02(arg1, arg2);
    }
}
