/* unit_09ABFD90: 0x09ABFD90-0x09ABFDB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABFD90_game_task.
 */

/* func_09ABFD90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

s32 func_09ABFD90_game_task(u8 *self, s32 arg1) {
    *(s16 *)(self + 0x506) = 7;
    *(s16 *)(self + 0x508) = self[0x54C];
    *(s16 *)(self + 0x504) = self[0x54D];
    return arg1;
}
