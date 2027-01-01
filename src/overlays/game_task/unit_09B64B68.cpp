/* unit_09B64B68: 0x09B64B68-0x09B64C30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B64B68_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09B64B68_game_task: if func_08865BAC accepts arg1, allocates 0xE0
 * bytes (func_08859B44 on D_09C18FD0_game_task + 0x5000), clears them,
 * passes them through func_09B67158_game_task and func_09D2A548, then
 * obj->func_09D2A5E0_em21(arg1, arg2).
 * The allocate-and-construct step is a static inline helper (make).
 */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void *memset(void *, s32, unsigned int);
void func_09B64B68_game_task(Unk09C18FD0 *self, Unk09AC46B0 *ent, s32 arg);
}

static inline Unk089BEA90 *make(char *mem) {
    Unk089BEA90 *p;

    memset(mem, 0, sizeof(Unk089BEA90));
    p = new (mem) Unk089BEA90;
    return p;
}

void func_09B64B68_game_task(Unk09C18FD0 *self, Unk09AC46B0 *ent, s32 arg) {
    char *mem;
    Unk089BEA90 *obj;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, sizeof(Unk089BEA90), 0x10);
        obj = mem != 0 ? make(mem) : 0;
        if (obj != 0) {
            obj->func_09D2A5E0_em21(ent, arg);
        }
    }
}
