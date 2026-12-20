/* unit_09B926C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B926C8_game_task.
 */
typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern char D_089BD83C;
extern char *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(char *, char *);
extern void *func_09B67110_game_task(void *, s16);
extern void func_09B67160_game_task(s32);
extern void func_09B97C48_game_task(char **);
extern void func_09B97CC8_game_task(char **);

static inline void release(char **o) {
    switch (*((u8 *)o + 0xD)) {
    case 0xF:
    case 0x10:
        func_09B97CC8_game_task(o);
        break;
    default:
        func_09B97C48_game_task(o);
        break;
    }
}

char **func_09B926C8_game_task(char **arg0, s16 arg1) {
    if (arg0 != 0) {
        *arg0 = &D_089BD83C;
        if (arg0[0x21] != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, arg0[0x21]);
        }
        release(arg0);
        func_09B67110_game_task(arg0, 0);
        if (arg1 > 0) {
            func_09B67160_game_task((s32) arg0);
        }
    }
    return arg0;
}
