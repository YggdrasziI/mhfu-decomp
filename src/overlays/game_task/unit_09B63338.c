/* unit_09B63338: func_09B63338_game_task, overlay game_task.ovl (ULES01213)
 * Allocates a 0xE0-byte object from the heap at D_09C18FD0_game_task +
 * 0x5000, clears it, runs func_09B67158_game_task (placement step) then
 * func_09D28560 (constructor, hypothesis) and, when an object results,
 * calls func_09D28688 with the second and third arguments.
 * Bounds are a hypothesis.
 */
#include "unk_nodes.h"

typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09D28560(char *);
extern void func_09D28688(char *, s32, s32);

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0xE0);
    p = func_09B67158_game_task(0xE0, mem);
    if (p != 0) {
        p = func_09D28560(p);
    }
    return p;
}

void func_09B63338_game_task(Unk09C18FD0 *arg0, s32 arg1, s32 arg2) {
    char *mem;
    char *p;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        func_09D28688(p, arg1, arg2);
    }
}
