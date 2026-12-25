/* unit_09B63588: func_09B63588_game_task, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B63588_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B63588_game_task: if func_08865BAC accepts arg1, allocates 0xF0
 * bytes from the heap at D_09C18FD0_game_task + 0x5000, clears them,
 * builds the object (func_09B67158_game_task, func_09D24218) and runs
 * func_09D243E0 on it with arg1-arg3.
 */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern void *func_08859B44(void *, s32, s32);
extern void *memset(void *, s32, s32);
extern void *func_09B67158_game_task(s32, void *);
extern void *func_09D24218(void *);
extern void func_09D243E0(void *, Unk09AC46B0 *, s32, s32);
void func_09B63588_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *arg1, s32 arg2, s32 arg3);
}

static inline void *func_09B63588_new(void) {
    void *p;
    void *q;

    p = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xF0, 0x10);
    if (p != 0) {
        memset(p, 0, 0xF0);
        q = func_09B67158_game_task(0xF0, p);
        if (q != 0) {
            q = func_09D24218(q);
        }
        return q;
    }
    return 0;
}

void func_09B63588_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *arg1, s32 arg2, s32 arg3) {
    void *q;

    if ((u8)func_08865BAC(arg1) == 1) {
        q = func_09B63588_new();
        if (q != 0) {
            func_09D243E0(q, arg1, arg2, arg3);
        }
    }
}
