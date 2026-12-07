
/* unit_09AC6A10: 0x09AC6A10-0x09AC6A60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC6A10_game_task.
 */
/* func_09AC6A10_game_task (game_task.ovl, ULES01213) */

extern char *D_08A62C7C;

extern void func_0886AB7C(char *, char *);
extern void func_09AC9608_game_task(char *);
extern void func_08865D84(char *);
extern void func_0886A60C(char *, char *);

void func_09AC6A10_game_task(char *arg0) {
    func_0886AB7C(D_08A62C7C, arg0);
    func_09AC9608_game_task(arg0);
    func_08865D84(arg0);
    func_0886A60C(D_08A62C7C, arg0);
}
