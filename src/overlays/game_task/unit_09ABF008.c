/* unit_09ABF008: 0x09ABF008-0x09ABF040, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABF008_game_task.
 */

/* func_09ABF008_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

s32 func_09ABF008_game_task(char *self, s32 arg1) {
    *(u8 *)(self + 0x544) = 0;
    *(u8 *)(self + 0x545) = 0;
    *(u8 *)(self + 0x53D) = 0;
    *(u8 *)(self + 0x546) = 0;
    *(u8 *)(self + 0x547) = 0;
    *(u8 *)(self + 0x548) = 0;
    *(u8 *)(self + 0x549) = 0;
    *(u8 *)(self + 0x54A) = 0;
    *(u8 *)(self + 0x52C) = 0;
    *(u8 *)(self + 0x52B) = 0;
    *(u8 *)(self + 0x52A) = 0;
    return arg1;
}
