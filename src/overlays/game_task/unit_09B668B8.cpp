/* unit_09B668B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B668B8_game_task.
 */
#include "unk_objects.h"
#include "unk_classes.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09B668B8_game_task: allocates a
 * 0x150-byte object from the heap at D_09C18FD0_game_task + 0x5000, clears it, builds it
 * (func_09B67158_game_task placement, func_09B81FF0_game_task,
 * then the table D_089BDA5C at offset 0) and initialises it with
 * func_09B9E5F8_game_task. */

typedef int s32;
typedef unsigned short u16;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);
extern "C" void func_09B9E5F8_game_task(Unk09C18FD0_502C *, Unk09A652A0 *, void *, s32, u16);

static inline Unk089BDA5C *make(char *mem) {
    Unk089BDA5C *p;

    memset(mem, 0, sizeof(Unk089BDA5C));
    p = new (mem) Unk089BDA5C;
    return p;
}

extern "C" void func_09B668B8_game_task(Unk09C18FD0 *self, Unk09A652A0 *ent, void *a2, s32 a3, u16 a4) {
    char *mem;
    Unk089BDA5C *p;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BDA5C), 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        func_09B9E5F8_game_task(p, ent, a2, a3, a4);
    }
}
