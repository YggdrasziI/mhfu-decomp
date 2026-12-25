/* unit_09B64DF8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B64DF8_game_task.
 */
#include "unk_nodes.h"

/* func_09B64DF8_game_task: picks a count (2 for type 8, 4 for type 2,
 * 1 otherwise) and, that many times, allocates a 0xF0-byte object from the
 * heap at D_09C18FD0_game_task + 0x5000, clears it, places it with
 * func_09B67158_game_task, constructs it with func_09B89268_game_task and
 * initialises it with func_09B89870_game_task(obj, arg1..arg4, index). */

typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B89268_game_task(Unk09C18FD0_502C *);
extern void func_09B89870_game_task(Unk09C18FD0_502C *, void *, u8, s32, u16, s16);

static inline char *make(char *mem) {
    char *p;
    memset(mem, 0, 0xF0);
    p = func_09B67158_game_task(0xF0, mem);
    if (p != 0) {
        p = func_09B89268_game_task((Unk09C18FD0_502C *)p);
    }
    return p;
}

void func_09B64DF8_game_task(Unk09C18FD0 *arg0, void *arg1, u8 arg2, s32 arg3, u16 arg4) {
    s16 i;
    char *mem;
    char *obj;
    s16 n;

    switch (arg2) {
    case 2:
        n = 4;
        break;
    case 8:
        n = 2;
        break;
    default:
        n = 1;
        break;
    }
    i = 0;
    if (n > 0) {
        do {
            mem = func_08859B44(&D_09C18FD0_game_task->unk5000, 0xF0, 0x10);
            obj = mem != 0 ? make(mem) : 0;
            if (obj != 0) {
                func_09B89870_game_task((Unk09C18FD0_502C *)obj, arg1, arg2, arg3, arg4, i);
            }
            i++;
        } while (i < n);
    }
}
