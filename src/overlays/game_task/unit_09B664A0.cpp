/* unit_09B664A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B664A0_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09B664A0_game_task: if func_08865BAC accepts the entity, allocates a
 * 0xF0-byte object from the heap at D_09C18FD0 + 0x5000, clears it, builds it
 * (func_09B67158_game_task placement, func_09D4EF60) and initialises it with
 * func_09D4EFF8. */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" u8 func_08865BAC(UnkObj_A *);
extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);
extern "C" void func_09D4EFF8(Unk09C18FD0_502C *, void *, Unk09AC46B0 *, f32, s32);

static inline Unk089BF480 *make(char *mem) {
    Unk089BF480 *p;

    memset(mem, 0, 0xF0);
    p = new (mem) Unk089BF480;
    return p;
}

extern "C" void func_09B664A0_game_task(Unk09C18FD0 *self, void *ent, Unk09AC46B0 *a2, f32 a3, s32 a4) {
    char *mem;
    Unk089BF480 *p;

    if ((u8)func_08865BAC((UnkObj_A *)ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xF0, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            func_09D4EFF8(p, ent, a2, a3, a4);
        }
    }
}
