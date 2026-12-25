/* unit_09B66720: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66720_game_task.
 * Same code as func_09B63140_game_task (src/overlays/game_task/unit_09B63140.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B66720_game_task: if func_08865BAC accepts arg1, allocates 0xE0
 * bytes (func_08859B44 on D_09C18FD0_game_task + 0x5000), clears them,
 * passes them through func_09B67158_game_task and func_09B9D018_game_task,
 * then func_09B9D0B0_game_task(obj, arg1, arg2); returns the object or 0.
 * The allocate-and-construct step is a static inline helper (make).
 */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void *memset(void *, s32, unsigned int);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B9D018_game_task(Unk09C18FD0_502C *);
extern void func_09B9D0B0_game_task(Unk09C18FD0_502C *, Unk09A652A0 *, s32);
char *func_09B66720_game_task(Unk09C18FD0 *self, Unk09A652A0 *ent, s32 arg);
}

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0xE0);
    p = func_09B67158_game_task(0xE0, mem);
    if (p != 0) {
        p = func_09B9D018_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

char *func_09B66720_game_task(Unk09C18FD0 *self, Unk09A652A0 *ent, s32 arg) {
    char *r = 0;
    char *mem;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
        r = mem != 0 ? make(mem) : 0;
        if (r != 0) {
            func_09B9D0B0_game_task((Unk09C18FD0_502C *)r, ent, arg);
        }
    }
    return r;
}
