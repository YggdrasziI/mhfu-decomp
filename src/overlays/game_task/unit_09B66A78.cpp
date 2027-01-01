/* unit_09B66A78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66A78_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09B66A78_game_task: if func_08865BAC accepts the entity, allocates a
 * 0x150-byte object from the heap at D_09C18FD0_game_task + 0x5000, clears it, builds it
 * (func_09B67158_game_task placement, func_09D4F970) and initialises it with
 * func_09D4FA60. */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern void func_09D4FA60(char *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
void func_09B66A78_game_task(Unk09C18FD0 *self, Unk09AC46B0 *ent, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
}

static inline char *make(char *mem) {
    Unk089BF4C4 *p;

    memset(mem, 0, sizeof(Unk089BF4C4));
    p = new (mem) Unk089BF4C4;
    return (char *)p;
}

void func_09B66A78_game_task(Unk09C18FD0 *self, Unk09AC46B0 *ent, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    char *mem;
    char *p;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BF4C4), 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            func_09D4FA60(p, ent, a2, a3, a4, a5, a6);
        }
    }
}
