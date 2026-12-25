/* unit_09B63C58: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B63C58_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B63C58_game_task: if func_08865BAC accepts the entity, allocates a
 * 0xE0-byte object from the heap at D_09C18FD0 + 0x5000, clears it, places
 * it (func_09B67158_game_task), constructs it (func_09B72DF0_game_task) and
 * initialises it with func_09B72E88_game_task. */

typedef int s32;
typedef unsigned char u8;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B72DF0_game_task(Unk09C18FD0_502C *);
extern void func_09B72E88_game_task(Unk09C18FD0_502C *, UnkObj_A *, void *, u8);

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xE0);
    p = func_09B67158_game_task(0xE0, mem);
    if (p != 0) {
        p = func_09B72DF0_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

void func_09B63C58_game_task(Unk09C18FD0 *arg0, UnkObj_A *ent, void *arg2, s32 arg3) {
    char *mem;
    char *p;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            func_09B72E88_game_task((Unk09C18FD0_502C *)p, ent, arg2, arg3);
        }
    }
}
