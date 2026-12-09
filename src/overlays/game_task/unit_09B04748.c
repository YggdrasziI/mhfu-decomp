/* unit_09B04748: 0x09B04748-0x09B04840, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B04748_game_task.
 */

#pragma optimize_for_size off

/* func_09B04748_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B049F0_game_task(char *);

void func_09B04748_game_task(char *o) {
    s32 v;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        func_09AC5228_game_task(o, 0xB, 0, 0);
        *(s32 *)(o + 0x414) = 100;
        break;
    case 1:
        v = (s32)(2.55f + (float)(u32)*(u8 *)(o + 0x230));
        if (v > 0xFF) {
            *(u8 *)(o + 0x230) = 0xFF;
        }
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B049F0_game_task(o);
            *(u8 *)(o + 0x4B4) = 0;
            *(u8 *)(o + 0x230) = 0xFF;
        }
        break;
    }
}
