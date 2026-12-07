/* unit_09AC55E0: 0x09AC55E0-0x09AC5618, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC55E0_game_task.
 */

/* func_09AC55E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern u8 D_09BCDC50_game_task[];
extern s32 D_09BD3780_game_task[];

void func_09AC55E0_game_task(char *self, s32 idx) {
    *(s16 *)(self + 0x1A2) = D_09BCDC50_game_task[idx];
    *(s32 *)(self + 0x640) = D_09BD3780_game_task[idx];
    *(u8 *)(self + 0x1E8) = idx;
}
