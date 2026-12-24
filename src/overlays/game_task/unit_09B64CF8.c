/* unit_09B64CF8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B64CF8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B64CF8_game_task: creates one object (arg2 != 0) or two objects
 * (arg2 == 0) of 0xF0 bytes from the heap at D_09C18FD0_game_task + 0x5000,
 * constructs each with func_09B89268_game_task and initialises it with
 * func_09B89318_game_task(obj, arg1, arg2, index). */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B89268_game_task(Unk09C18FD0_502C *);
extern void func_09B89318_game_task(char *, Unk09A652A0 *, s32, s16);

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xF0);
    p = func_09B67158_game_task(0xF0, mem);
    if (p != 0) {
        p = func_09B89268_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

static inline s16 count(u8 a) {
    switch (a) {
    case 0:
        return 2;
    default:
        return 1;
    }
    return 1;
}

void func_09B64CF8_game_task(Unk09C18FD0 *arg0, UnkObj_A *arg1, s32 arg2) {
    s16 n;
    s16 i;
    char *mem;
    char *obj;

    n = count(arg2);
    i = 0;
    if (i < n) do {
        mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xF0, 0x10);
        obj = mem != 0 ? make(mem) : 0;
        if (obj != 0) {
            func_09B89318_game_task(obj, (Unk09A652A0 *)arg1, arg2, i);
        }
        i++;
    } while (i < n);
}
