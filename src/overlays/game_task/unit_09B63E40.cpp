/* unit_09B63E40: func_09B63E40_game_task, overlay game_task.ovl (ULES01213)
 * If func_08865BAC(a1) gives 1, allocates 0x250 bytes from the heap at
 * D_09C18FD0_game_task + 0x5000, clears them, runs the inlined constructor
 * (func_09B67158_game_task placement, base constructor
 * func_09B67078_game_task, table D_089BD428 stored at offset 0), then
 * passes the object and the seven other arguments to
 * func_09B733E0_game_task. Bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char D_089BD428;

extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B67078_game_task(Unk09C18FD0_502C *);
extern void func_09B733E0_game_task(char *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
void func_09B63E40_game_task(Unk09C18FD0 *a0, Unk09AC46B0 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
}

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0x250);
    if ((p = func_09B67158_game_task(0x250, mem)) != 0) {
        func_09B67078_game_task((Unk09C18FD0_502C *)p);
        *(char **)p = &D_089BD428;
    }
    return p;
}

void func_09B63E40_game_task(Unk09C18FD0 *a0, Unk09AC46B0 *a1, s32 a2, s32 a3, s32 a4, s32 a5,
                             s32 a6, s32 a7) {
    char *mem;
    char *p;

    if ((u8)func_08865BAC(a1) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x250, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            func_09B733E0_game_task(p, a1, a2, a3, a4, a5, a6, a7);
        }
    }
}
