/* unit_09B668B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B668B8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B668B8_game_task: allocates a
 * 0x150-byte object from the heap at D_09C18FD0 + 0x5000, clears it, builds it
 * (func_09B67158_game_task placement, func_09B81FF0_game_task,
 * then the table D_089BDA5C at offset 0) and initialises it with
 * func_09B9E5F8_game_task. */

typedef int s32;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char D_089BDA5C;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B81FF0_game_task(Unk09C18FD0_502C *);
extern void func_09B9E5F8_game_task(Unk09C18FD0_502C *, Unk09A652A0 *, void *, s32, u16);

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0x150);
    if ((p = func_09B67158_game_task(0x150, mem)) != 0) {
        func_09B81FF0_game_task((Unk09C18FD0_502C *)p);
        *(char **)p = &D_089BDA5C;
    }
    return p;
}

void func_09B668B8_game_task(Unk09C18FD0 *self, Unk09A652A0 *ent, void *a2, s32 a3, u16 a4) {
    char *mem;
    char *p;

    mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x150, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        func_09B9E5F8_game_task((Unk09C18FD0_502C *)p, ent, a2, a3, a4);
    }
}
