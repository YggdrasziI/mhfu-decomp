/* unit_09B63D30: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B63D30_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B63D30_game_task: if func_08865BAC accepts the entity, allocates a
 * 0x250-byte object from the heap at D_09C18FD0 + 0x5000, clears it, runs its
 * inlined constructor (func_09B67158_game_task placement, base constructor
 * func_09B67078_game_task, then the table D_089BD428 at offset 0) and passes
 * it to func_09B73328_game_task with the remaining arguments. */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char D_089BD428;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B67078_game_task(Unk09C18FD0_502C *);
extern void func_09B73328_game_task(char *, Unk09AC46B0 *, s32, s32, s32, u16, u16);
void func_09B63D30_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *ent, s32 a2, s32 a3, s32 a4, u16 a5, u16 a6);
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

void func_09B63D30_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *ent, s32 a2, s32 a3, s32 a4,
                             u16 a5, u16 a6) {
    char *mem;
    char *p;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x250, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            func_09B73328_game_task(p, ent, a2, a3, a4, a5, a6);
        }
    }
}
