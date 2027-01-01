/* unit_09B63140: 0x09B63140-0x09B63210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B63140_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09B63140_game_task: if func_08865BAC accepts arg1, allocates 0xE0
 * bytes (func_08859B44 on D_09C18FD0_game_task + 0x5000), clears them,
 * passes them through func_09B67158_game_task and func_09B699D8_game_task,
 * then obj->func_09B69A70_game_task(arg1, arg2); returns the object or 0.
 * The allocate-and-construct step is a static inline helper (make).
 */
typedef int s32;
typedef unsigned char u8;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" u8 func_08865BAC(UnkObj_A *);
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void *memset(void *, s32, unsigned int);

static inline Unk089BD318 *make(char *mem) {
    Unk089BD318 *p;

    memset(mem, 0, sizeof(Unk089BD318));
    p = new (mem) Unk089BD318;
    return p;
}

extern "C" Unk089BD318 *func_09B63140_game_task(Unk09C18FD0 *self, UnkObj_A *ent, s32 arg) {
    Unk089BD318 *r = 0;
    char *mem;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BD318), 0x10);
        r = mem != 0 ? make(mem) : 0;
        if (r != 0) {
            r->func_09B69A70_game_task(ent, arg);
        }
    }
    return r;
}
