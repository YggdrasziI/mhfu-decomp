/* unit_09B0EDB8: 0x09B0EDB8-0x09B0EEB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EDB8_game_task.
 */

/* func_09B0EDB8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);

void func_09B0EDB8_game_task(char *o) {
    u8 s = *(u8 *)(o + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(o + 0x1D5) = s + 1;
        *(s32 *)(o + 0x414) = 100;
        if (*(u16 *)(o + 0x324) != 0x3EA) {
            func_09AC5228_game_task(o, 2, 0, 0);
        }
        break;
    case 1:
        if ((*(s32 *)(o + 0x414) -= 1) <= 0) {
            *(u8 *)(o + 0x1D4) += 1;
            *(u32 *)(o + 0x638) &= ~0x8000;
            *(s32 *)(o + 0x414) = 0;
        }
        if (*(s32 *)(o + 0x414) < 5) {
            *(u8 *)(o + 0x230) = (u32)((f32)*(s32 *)(o + 0x414) / 5.0f * 255.0f);
        }
        break;
    }
}
