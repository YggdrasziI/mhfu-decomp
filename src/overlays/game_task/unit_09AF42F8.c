/* unit_09AF42F8: 0x09AF42F8-0x09AF4340, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF42F8_game_task.
 */

/* func_09AF42F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_09AF42F8_game_task(char *self) {
    char *p = self + 0x790;
    if (*(u8 *)(self + 0x280) != 0 || (unsigned int)(*(u8 *)(self + 0x298) - 4) < 3) {
        return -1;
    }
    if (*(u8 *)(self + 0x3F8) != 0) {
        return -2;
    }
    return *(u16 *)(p + 0x4E) != 0;
}
