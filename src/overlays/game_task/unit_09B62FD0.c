/* unit_09B62FD0: func_09B62FD0_game_task, overlay game_task.ovl (ULES01213)
 * Allocates a 0xE0-byte object with func_08859B44 from the heap at
 * D_09C18FD0_game_task + 0x5000, clears it, places it with
 * func_09B67158_game_task, runs func_09B692C8_game_task on it and, if the
 * object exists, calls func_09B693F0_game_task with the two arguments.
 * Bounds are a hypothesis.
 */
#include "unk_nodes.h"

typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B692C8_game_task(Unk09C18FD0_502C *);
extern void func_09B693F0_game_task(Unk09C18FD0_502C *, char *, s32);

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xE0);
    p = func_09B67158_game_task(0xE0, mem);
    if (p != 0) {
        p = func_09B692C8_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

void func_09B62FD0_game_task(Unk09C18FD0 *arg0, char *arg1, s32 arg2) {
    char *mem;
    char *p;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        func_09B693F0_game_task((Unk09C18FD0_502C *)p, arg1, arg2);
    }
}
