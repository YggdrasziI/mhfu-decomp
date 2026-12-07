/* unit_09ABA9F8: 0x09ABA9F8-0x09ABAA38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA9F8_game_task.
 */

/* func_09ABA9F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_09ABA9F8_game_task(char *self, u8 *data) {
    *(u16 *)(self + 0x51C) = data[0];
    if (*(u8 *)(self + 0x520) == 0) {
        *(u8 **)(self + 0x4E8) = data + 1;
    }
    *(u8 *)(self + 0x520) = 1;
    return ((s32 **)(*(char **)(self + 0x4C8)))[1][*(u16 *)(self + 0x51C)];
}
