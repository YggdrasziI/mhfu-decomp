/* unit_09B658B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B658B8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B658B8_game_task: if func_08865BAC accepts the entity, allocates a
 * 0xAF0-byte object from the heap at D_09C18FD0 + 0x5000, clears it, builds it
 * (func_09B67158_game_task placement, func_09B67078_game_task,
 * then the table D_089BD83C at offset 0) and initialises it with
 * func_09B92780_game_task. */

typedef int s32;
typedef unsigned char u8;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char D_089BD83C;
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B67078_game_task(Unk09C18FD0_502C *);
extern void func_09B92780_game_task(char *, UnkObj_A *, s32, s32, s32, s32);

static inline char *make(char *mem) {
    char *p;

    memset(mem, 0, 0xAF0);
    if ((p = func_09B67158_game_task(0xAF0, mem)) != 0) {
        func_09B67078_game_task((Unk09C18FD0_502C *)p);
        *(char **)p = &D_089BD83C;
    }
    return p;
}

void func_09B658B8_game_task(Unk09C18FD0 *self, UnkObj_A *ent, s32 a2, s32 a3, s32 a4, s32 a5) {
    char *mem;
    char *p;

    if ((u8)func_08865BAC(ent) == 1) {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xAF0, 0x10);
        p = mem != 0 ? make(mem) : 0;
        if (p != 0) {
            func_09B92780_game_task(p, ent, a2, a3, a4, a5);
        }
    }
}
