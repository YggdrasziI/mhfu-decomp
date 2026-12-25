/* unit_09B66378: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66378_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B66378_game_task: if func_08865BAC accepts the entity, allocates a
 * 0x160-byte object from the heap at D_09C18FD0 + 0x5000, clears it, builds it
 * (func_09B67158_game_task placement, func_09D4C9B0) and initialises it with
 * func_09D4CA68. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09D4C9B0(char *);
extern void func_09D4CA68(char *, Unk09AC46B0 *, s32, s32, s32, u16, f32, f32, s32);

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0x160);
    p = func_09B67158_game_task(0x160, mem);
    if (p != 0) {
        p = func_09D4C9B0(p);
    }
    return p;
}

void func_09B66378_game_task(Unk09C18FD0 *self, Unk09AC46B0 *ent, s32 a2, s32 a3, s32 a4, u16 a5, f32 a6, f32 a7, s32 a8) {
    char *mem;
    char *p;

    if ((u8)func_08865BAC((UnkObj_A *)ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0x160, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            func_09D4CA68(p, ent, a2, a3, a4, a5, a6, a7, a8);
        }
    }
}
