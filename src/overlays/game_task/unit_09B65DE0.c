/* unit_09B65DE0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B65DE0_game_task.
 * Same code as func_09B62E48_game_task (src/overlays/game_task/unit_09B62E48.c) with other symbols.
 */
#include "unk_nodes.h"

/* func_09B65DE0_game_task: allocates a 0xE0-byte object from the heap at
 * D_09C18FD0_game_task + 0x5000, clears it, runs func_09B67158_game_task
 * then func_09B9BDA0_game_task on it, and if that gave an object, calls
 * func_09B9BE38_game_task on it with the last three arguments. The first
 * argument is unused. */

typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B9BDA0_game_task(Unk09C18FD0_502C *);
extern void func_09B9BE38_game_task(Unk09C18FD0_502C *, void *, s32, s32);

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xE0);
    p = func_09B67158_game_task(0xE0, mem);
    if (p != 0) {
        p = func_09B9BDA0_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

void func_09B65DE0_game_task(Unk09C18FD0 *arg0, void *arg1, s32 arg2, s32 arg3) {
    char *mem;
    char *p;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        func_09B9BE38_game_task((Unk09C18FD0_502C *)p, arg1, arg2, arg3);
    }
}
