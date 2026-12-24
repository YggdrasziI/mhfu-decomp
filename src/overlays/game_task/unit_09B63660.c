/* unit_09B63660: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B63660_game_task.
 */
#include "unk_nodes.h"

/* func_09B63660_game_task: allocates a 0xF0-byte object from the heap at
 * D_09C18FD0_game_task + 0x5000, clears it, places it with
 * func_09B67158_game_task, constructs it with func_09D24218 and, if all
 * went well, initialises it with func_09D24480(obj, arg1, arg2). */

typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09D24218(char *);
extern void func_09D24480(char *, s32, s32);

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xF0);
    p = func_09B67158_game_task(0xF0, mem);
    if (p != 0) {
        p = func_09D24218(p);
    }
    return p;
}

void func_09B63660_game_task(Unk09C18FD0 *arg0, s32 arg1, s32 arg2) {
    char *mem;
    char *obj;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xF0, 0x10);
    obj = mem != 0 ? make(mem) : 0;
    if (obj != 0) {
        func_09D24480(obj, arg1, arg2);
    }
}
