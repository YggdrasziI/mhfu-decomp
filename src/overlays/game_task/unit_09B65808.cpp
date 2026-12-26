/* unit_09B65808: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B65808_game_task.
 * Same code as func_09B62FD0_game_task (src/overlays/game_task/unit_09B62FD0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_lists.h"

#pragma exceptions off

typedef int s32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);
extern "C" void func_09D25988(Unk089BF000 *, Unk09AC46B0 *, s32);

static inline Unk089BF000 *make(char *mem) {
    Unk089BF000 *p;
    memset(mem, 0, 0xE0);
    p = new (mem) Unk089BF000;
    return p;
}

extern "C" void func_09B65808_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *arg1, s32 arg2) {
    char *mem;
    Unk089BF000 *p;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        func_09D25988(p, arg1, arg2);
    }
}
