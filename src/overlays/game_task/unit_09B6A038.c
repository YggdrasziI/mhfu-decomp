/* unit_09B6A038: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A038_game_task.
 */
typedef int s32;

typedef struct Ent { s32 f0; char *f4; s32 f8; s32 fC; } Ent;

extern char D_089BD35C;
extern void func_09B67078_game_task(char **);

char **func_09B6A038_game_task(char **arg0) {
    Ent *e;
    s32 i;

    func_09B67078_game_task(arg0);
    *arg0 = &D_089BD35C;
    e = (Ent *)((char *)arg0 + 0xE0);
    for (i = 0; i < 2; i++, e++) {
        if (e->f4 != 0) {
            e->f4 = 0;
        }
    }
    return arg0;
}
