/* unit_09AF4BC8: 0x09AF4BC8-0x09AF4C88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4BC8_game_task.
 */

/* func_09AF4BC8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern char *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B646B0_game_task(char *, char *, s32);
extern void func_09AF4288_game_task(char *);

void func_09AF4BC8_game_task(char *o) {
    char *p = o + 0x790;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x414) = 20;
        func_09AC5228_game_task(o, 0x24, 0, 0);
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(o + 0x414) = 110;
            *(s16 *)(p + 0x4E) = 1;
            func_09B646B0_game_task(D_09C18FD0_game_task, o, 0);
        }
        break;
    case 2:
        if (--*(s32 *)(o + 0x414) <= 0) {
            func_09AF4288_game_task(o);
        }
        break;
    }
}
