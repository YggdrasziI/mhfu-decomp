/* unit_09B52158: 0x09B52158-0x09B52190, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52158_game_task.
 */

/* func_09B52158_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

s32 func_09B52158_game_task(char *self) {
    char *p = self + 0x790;

    if (*(u8 *)(self + 0x280) != 0 || (u32)(*(u8 *)(self + 0x298) - 4) < 3) {
        return -1;
    }
    return *(u16 *)(p + 0xE) != 0;
}
