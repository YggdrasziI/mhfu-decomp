/* unit_09AF4050: 0x09AF4050-0x09AF4090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4050_game_task.
 */

/* func_09AF4050_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;

extern char *D_08A62C7C;
extern void func_0886C1E0(char *arg0, u16 arg1, s16 arg2);

void func_09AF4050_game_task(char *arg0) {
    char *p = arg0 + 0x790;
    s16 id = *(s16 *)(arg0 + 0x7E6);

    if (id != -1) {
        func_0886C1E0(D_08A62C7C, id, *(s16 *)(p + 0x58));
    }
}
