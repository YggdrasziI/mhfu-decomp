/* unit_09B643B0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B643B0_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09B643B0_game_task: allocates a 0x150-byte object from the heap at
 * D_09C18FD0_game_task + 0x5000, clears it, places it with
 * func_09B67158_game_task, constructs it with func_09B81FF0_game_task and, if
 * all went well, initialises it with
 * func_09B82110_game_task(obj, arg1, arg2, arg3, arg4). */

typedef int s32;
typedef unsigned short u16;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);
extern "C" void func_09B82110_game_task(Unk09C18FD0_502C *, UnkObj_A *, void *, s32, u16);

static inline Unk089BD4B0 *make(char *mem) {
    Unk089BD4B0 *p;
    memset(mem, 0, 0x150);
    p = new (mem) Unk089BD4B0;
    return p;
}

extern "C" void func_09B643B0_game_task(Unk09C18FD0 *arg0, char *arg1, void *arg2, s32 arg3, u16 arg4) {
    char *mem;
    Unk089BD4B0 *obj;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x150, 0x10);
    obj = mem != 0 ? make(mem) : 0;
    if (obj != 0) {
        func_09B82110_game_task(obj, (UnkObj_A *)arg1, arg2, arg3, arg4);
    }
}
