/* unit_09B667F0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B667F0_game_task.
 * Same code as func_09B633E8_game_task (src/overlays/game_task/unit_09B633E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B667F0_game_task: if func_08865BAC accepts the entity, allocates a
 * 0xF0-byte object from the heap at D_09C18FD0_game_task + 0x5000, clears it,
 * constructs it (func_09B67158_game_task, func_09B9D600_game_task) and initialises it
 * with the entity and arg2 (func_09B9D6B0_game_task).
 */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern void *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, void *);
extern char *func_09B9D600_game_task(Unk09C18FD0_502C *);
extern void func_09B9D6B0_game_task(Unk09C18FD0_502C *, Unk09A652A0 *, s32);
void func_09B667F0_game_task(Unk09C18FD0 *arg0, Unk09A652A0 *ent, s32 arg2);
}

void func_09B667F0_game_task(Unk09C18FD0 *arg0, Unk09A652A0 *ent, s32 arg2)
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
                o = func_09B9D600_game_task((Unk09C18FD0_502C *)o);
            }
            t = o;
        } else {
            t = 0;
        }
        if (t != 0) {
            func_09B9D6B0_game_task((Unk09C18FD0_502C *)t, ent, arg2);
        }
    }
}
