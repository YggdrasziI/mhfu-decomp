/* unit_09ABCB10: 0x09ABCB10-0x09ABCB30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABCB10_game_task.
 */

/* func_09ABCB10_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;

s32 func_09ABCB10_game_task(char *p, s32 a1) {
    u16 v;
    *(u16 *)(p + 0x506) = 3;
    v = *(u16 *)(p + 0x540);
    *(u16 *)(p + 0x504) = v;
    *(u16 *)(p + 0x508) = v;
    return a1;
}
