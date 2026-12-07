/* unit_09ACF5C8: 0x09ACF5C8-0x09ACF618, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACF5C8_game_task.
 */

/* func_09ACF5C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_09AC92B0_game_task(u8 *, s32, s32);

void func_09ACF5C8_game_task(u8 *p) {
    *(s32 *)(p + 0x554) = 0;
    *(s32 *)(p + 0x688) = 0;
    *(s32 *)(p + 0x558) = 0;
    *(s32 *)(p + 0x68C) = 0;
    *(s32 *)(p + 0x55C) = 0;
    *(s32 *)(p + 0x690) = 0;
    *(s32 *)(p + 0x560) = 0;
    *(s32 *)(p + 0x694) = 0;
    *(u8 *)(p + 0x54A) = 0;
    *(s16 *)(p + 0x446) = 0;
    *(s16 *)(p + 0x448) = 0;
    *(s32 *)(p + 0x49C) = *(s32 *)(p + 0x4A8);
    *(u8 *)(p + 0x3CF) = 2;
    *(u8 *)(p + 0x523) = 1;
    func_09AC92B0_game_task(p, 0, 0);
}
