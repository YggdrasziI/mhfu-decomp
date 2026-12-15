/* unit_09B0B518: 0x09B0B518-0x09B0B5D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0B518_game_task.
 */

/* func_09B0B518_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern void func_09B07318_game_task(char *p);

void func_09B0B518_game_task(char *p, s32 arg1) {
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(s32 *)(p + 0x414) = 100;
        break;
    case 1:
        *(s32 *)(p + 0x414) = *(s32 *)(p + 0x414) - 1;
        *(u8 *)(p + 0x230) = (u32)(255.0f * ((f32)*(s32 *)(p + 0x414) / 100.0f));
        if (*(s32 *)(p + 0x414) <= 0) {
            func_09B07318_game_task(p);
        }
        break;
    }
}
