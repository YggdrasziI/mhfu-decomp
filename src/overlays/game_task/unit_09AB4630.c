/* unit_09AB4630: 0x09AB4630-0x09AB4658, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB4630_game_task.
 *
 * Node constructor: sets the table pointer D_089BAB08 and clears five
 * fields, the same stores as the inlined constructor in func_088DC40C
 * (BOOT.BIN), then returns the node.
 */

/* func_09AB4630_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;

extern char D_089BAB08;

char *func_09AB4630_game_task(char *p) {
    *(char **)p = &D_089BAB08;
    *(s32 *)(p + 0x1B4) = 0;
    *(s32 *)(p + 0x234) = 0;
    *(s32 *)(p + 0x14C) = 0;
    *(s32 *)(p + 0x148) = 0;
    *(s32 *)(p + 0x144) = 0;
    return p;
}
