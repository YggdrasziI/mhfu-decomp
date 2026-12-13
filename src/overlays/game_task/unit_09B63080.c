/* unit_09B63080: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B63080_game_task.
 */

/* func_09B63080_game_task: allocates a 0xE0-byte object from the heap at
 * D_09C18FD0_game_task + 0x5000, clears it, constructs it
 * (func_09B67158_game_task then func_09B692C8_game_task) and, if that gave
 * an object, passes it with the last three arguments to
 * func_09B694A0_game_task. */

typedef int s32;

extern char *D_09C18FD0_game_task;
extern char *func_08859B44(void *, s32, s32);
extern void memset(void *, s32, s32);
extern char *func_09B67158_game_task(s32, char *);
extern char *func_09B692C8_game_task(char *);
extern void func_09B694A0_game_task(char *, s32, s32, s32);

static inline char *make(char *mem) {
    memset(mem, 0, 0xE0);
    mem = func_09B67158_game_task(0xE0, mem);
    if (mem != 0) {
        mem = func_09B692C8_game_task(mem);
    }
    return mem;
}

void func_09B63080_game_task(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    char *mem;
    char *p;

    mem = func_08859B44(D_09C18FD0_game_task + 0x5000, 0xE0, 0x10);
    p = mem != 0 ? make(mem) : 0;
    if (p != 0) {
        func_09B694A0_game_task(p, arg1, arg2, arg3);
    }
}
