/* unit_09AA86C8: 0x09AA86C8-0x09AA8750, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA86C8_game_task.
 */

/* func_09AA86C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" s32 func_09AA86C8_game_task(char *self) {
    if (*(u8 *)(self + 0x5F3) != 1 && *(u16 *)(self + 0x686) == 0xFF) {
        return 0;
    }
    if ((s32)((*(u32 *)(self + 0x614) & 1) != 0) == 1) {
        return 1;
    }
    if (*(u8 *)(self + 0x688) == 0) {
        if (*(u8 *)(self + 0x689) != *(u8 *)(self + 0x55C)
            && (bool)(*(u32 *)(self + 0x410) & 8) != 0) {
            return 1;
        }
    }
    return 0;
}
