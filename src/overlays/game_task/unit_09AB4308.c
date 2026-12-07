/* unit_09AB4308: 0x09AB4308-0x09AB433C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB4308_game_task.
 * Overlay copy of the initialiser func_088DC720 (BOOT.BIN), followed by a
 * second store of the first word.
 */

/* func_09AB4308_game_task (game_task.ovl, ULES01213) */
typedef int s32;

extern char D_089BAB08;
extern char D_089BAEA4;

char *func_09AB4308_game_task(char *arg0) {
    *(char **)arg0 = &D_089BAB08;
    *(s32 *)(arg0 + 0x1B4) = 0;
    *(s32 *)(arg0 + 0x234) = 0;
    *(s32 *)(arg0 + 0x14C) = 0;
    *(s32 *)(arg0 + 0x148) = 0;
    *(s32 *)(arg0 + 0x144) = 0;
    *(char **)arg0 = &D_089BAEA4;
    return arg0;
}
