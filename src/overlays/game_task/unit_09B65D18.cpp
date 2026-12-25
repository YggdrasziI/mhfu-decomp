/* unit_09B65D18: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B65D18_game_task.
 * Same code as func_09B62F08_game_task (src/overlays/game_task/unit_09B62F08.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_lists.h"

#pragma exceptions off

/* func_09B65D18_game_task: if the entity passes func_08865BAC, allocates a
 * 0xE0-byte block from the heap at D_09C18FD0 + 0x5000, clears it, builds an
 * object in it (func_09B67158, then func_09B692C8) and, if that gives an
 * object, passes it the entity and arg2 (func_09B69360).
 */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern void func_09B9B8E0_game_task(Unk09C18FD0_502C *, Unk09AC46B0 *, s32);
void func_09B65D18_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *ent, s32 arg2);
}

void func_09B65D18_game_task(Unk09C18FD0 *arg0, Unk09AC46B0 *ent, s32 arg2) {
    char *mem;
    Unk089BD8C4 *p;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xE0, 0x10);
        if (mem != 0) {
            Unk089BD8C4 *q;
            memset(mem, 0, 0xE0);
            q = new (mem) Unk089BD8C4;
            p = q;
        } else {
            p = 0;
        }
        if (p != 0) {
            func_09B9B8E0_game_task(p, ent, arg2);
        }
    }
}
