/* unit_09B64AA0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B64AA0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B64AA0_game_task: if func_08865BAC accepts the entity (arg1),
 * allocates 0xE0 bytes from the heap at D_09C18FD0_game_task + 0x5000,
 * clears them, places them with func_09B67158_game_task, constructs them
 * with func_09D2B108 and, if all went well, initialises the object with
 * func_09D2B1A0(obj, arg1, arg2). */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09D2B108(char *);
extern void func_09D2B1A0(char *, Unk09AC46B0 *, s32);
void func_09B64AA0_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *ent, s32 arg2);
}

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xE0);
    p = func_09B67158_game_task(0xE0, mem);
    if (p != 0) {
        p = func_09D2B108(p);
    }
    return p;
}

void func_09B64AA0_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *ent, s32 arg2) {
    char *mem;
    char *p;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            func_09D2B1A0(p, ent, arg2);
        }
    }
}
