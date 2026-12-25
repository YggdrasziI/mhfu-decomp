/* unit_09B634B0: 0x09B634B0-0x09B63588, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B634B0_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B634B0_game_task: if the entity passes func_08865BAC, allocates a
 * 0xF0-byte object from the heap at D_09C18FD0_game_task + 0x5000, clears
 * it, constructs it (func_09B67158_game_task, func_09D24218) and initialises
 * it with the three remaining arguments (func_09D24348). */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern void *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, void *);
extern char *func_09D24218(char *);
extern void func_09D24348(char *, Unk09AC46B0 *, s32, s32);
void func_09B634B0_game_task(Unk09C18FD0 *a0, Unk09AC46B0 *ent, s32 a2, s32 a3);
}

void func_09B634B0_game_task(Unk09C18FD0 *a0, Unk09AC46B0 *ent, s32 a2, s32 a3)
{
    void *mem;
    char *o;
    char *t;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xF0, 0x10);
        if (mem != 0) {
            memset((void *)mem, 0, 0xF0);
            o = func_09B67158_game_task(0xF0, mem);
            if (o != 0) {
                o = func_09D24218(o);
            }
            t = o;
        } else {
            t = 0;
        }
        if (t != 0) {
            func_09D24348(t, ent, a2, a3);
        }
    }
}
