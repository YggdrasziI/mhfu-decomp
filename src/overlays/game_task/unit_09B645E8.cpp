/* unit_09B645E8: 0x09B645E8-0x09B646B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B645E8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B645E8_game_task: if func_08865BAC accepts arg1, allocates 0xE0
 * bytes (func_08859B44 on D_09C18FD0_game_task + 0x5000), clears them,
 * passes them through func_09B67158_game_task and func_09B86838_game_task,
 * then func_09B868D0_game_task(obj, arg1, arg2).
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
extern char *func_09B86838_game_task(Unk09C18FD0_502C *);
extern void func_09B868D0_game_task(Unk09C18FD0_502C *, Unk09AC46B0 *, s32);
void func_09B645E8_game_task(Unk09C18FD0 *self, Unk09AC46B0 *ent, s32 arg);
}

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0xE0);
    p = func_09B67158_game_task(0xE0, mem);
    if (p != 0) {
        p = func_09B86838_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

void func_09B645E8_game_task(Unk09C18FD0 *self, Unk09AC46B0 *ent, s32 arg) {
    char *mem;
    char *obj;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
        obj = mem != 0 ? make(mem) : 0;
        if (obj != 0) {
            func_09B868D0_game_task((Unk09C18FD0_502C *)obj, ent, arg);
        }
    }
}
