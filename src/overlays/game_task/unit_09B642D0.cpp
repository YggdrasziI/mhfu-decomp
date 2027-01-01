/* unit_09B642D0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B642D0_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09B642D0_game_task: allocates a 0xE0-byte object from the heap at
 * D_09C18FD0_game_task + 0x5000, clears it, places it with
 * func_09B67158_game_task, constructs it with func_09B80F00_game_task and,
 * if all went well, initialises it with
 * obj->func_09B810E0_game_task(arg1, arg2, arg3, arg4, arg5). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);

static inline Unk089BD46C *make(char *mem) {
    Unk089BD46C *p;
    memset(mem, 0, sizeof(Unk089BD46C));
    p = new (mem) Unk089BD46C;
    return p;
}

extern "C" void func_09B642D0_game_task(Unk09C18FD0 *arg0, char *arg1, char *arg2, s32 arg3, u16 arg4, u8 arg5) {
    char *mem;
    Unk089BD46C *obj;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BD46C), 0x10);
    obj = mem != 0 ? make(mem) : 0;
    if (obj != 0) {
        obj->func_09B810E0_game_task((Unk09A652A0 *)arg1, arg2, arg3, arg4, arg5);
    }
}
