/* unit_09B04650: 0x09B04650-0x09B04748, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B04650_game_task.
 */

/* func_09B04650_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B049F0_game_task(char *);

void func_09B04650_game_task(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228_game_task(p, 0xD, 0, 0);
        *(s32 *)(p + 0x414) = 100;
        break;
    case 1:
        if ((s32)(2.55f + (f32)*(u8 *)(p + 0x230)) > 0xFF) {
            *(u8 *)(p + 0x230) = 0xFF;
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09B049F0_game_task(p);
            *(u8 *)(p + 0x4B4) = 0;
            *(u8 *)(p + 0x230) = 0xFF;
        }
        break;
    }
}
