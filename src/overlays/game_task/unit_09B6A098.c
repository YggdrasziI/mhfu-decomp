/* unit_09B6A098: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A098_game_task.
 */
typedef short s16;
typedef int s32;

typedef struct Ent { s32 f0; char *f4; s32 f8; s32 fC; } Ent;

extern char D_089BD35C;
extern char *D_09C18FD0_game_task;
extern void *func_09B67110_game_task(void *, s16);
extern void func_09B67160_game_task(s32);
extern void func_09B66CF8_game_task(char *, char *);

char **func_09B6A098_game_task(char **arg0, s16 arg1) {
    Ent *e;
    s32 i;

    if (arg0 != 0) {
        *arg0 = &D_089BD35C;
        if (arg0[0x21] != 0) {
            func_09B66CF8_game_task(D_09C18FD0_game_task, arg0[0x21]);
        }
        e = (Ent *)((char *)arg0 + 0xE0);
        for (i = 0; i < 2; i++, e++) {
            if (e->f4 != 0) {
                func_09B66CF8_game_task(D_09C18FD0_game_task, e->f4);
                e->f4 = 0;
            }
        }
        func_09B67110_game_task(arg0, 0);
        if (arg1 > 0) {
            func_09B67160_game_task((s32) arg0);
        }
    }
    return arg0;
}
