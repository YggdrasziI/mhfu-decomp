/* unit_09B64480: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B64480_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B64480_game_task: allocates a 0xE0-byte object from the heap at
 * D_09C18FD0_game_task + 0x5000, clears it, runs its inlined constructor
 * (func_09B67158_game_task placement, base constructor
 * func_09B67078_game_task, then the table D_089BD504 at offset 0) and, if
 * all went well, initialises it with func_09B84F68_game_task(obj, arg1,
 * arg2). */

typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char D_089BD504;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B67078_game_task(Unk09C18FD0_502C *);
extern void func_09B84F68_game_task(Unk09C18FD0_502C *, Unk09AC46B0 *, s32);

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xE0);
    if ((p = func_09B67158_game_task(0xE0, mem)) != 0) {
        func_09B67078_game_task((Unk09C18FD0_502C *)p);
        *(char **)p = &D_089BD504;
    }
    return p;
}

void func_09B64480_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *arg1, s32 arg2) {
    char *mem;
    char *obj;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
    obj = mem != 0 ? make(mem) : 0;
    if (obj != 0) {
        func_09B84F68_game_task((Unk09C18FD0_502C *)obj, arg1, arg2);
    }
}
