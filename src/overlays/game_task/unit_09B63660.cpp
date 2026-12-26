/* unit_09B63660: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B63660_game_task.
 */
#include "unk_lists.h"

#pragma exceptions off

/* func_09B63660_game_task: allocates a 0xF0-byte object from the heap at
 * D_09C18FD0_game_task + 0x5000, clears it, places it with
 * func_09B67158_game_task, constructs it with func_09D24218 and, if all
 * went well, initialises it with func_09D24480(obj, arg1, arg2). */

typedef int s32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);
extern "C" void func_09D24480(Unk089BE8EC *, s32, s32);

static inline Unk089BE8EC *make(char *mem) {
    Unk089BE8EC *p;
    memset(mem, 0, 0xF0);
    p = new (mem) Unk089BE8EC;
    return p;
}

extern "C" void func_09B63660_game_task(Unk09C18FD0 *arg0, s32 arg1, s32 arg2) {
    char *mem;
    Unk089BE8EC *obj;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xF0, 0x10);
    obj = mem != 0 ? make(mem) : 0;
    if (obj != 0) {
        func_09D24480(obj, arg1, arg2);
    }
}
