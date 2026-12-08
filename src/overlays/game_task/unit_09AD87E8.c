/* unit_09AD87E8: 0x09AD87E8-0x09AD8848, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD87E8_game_task.
 */

/* func_09AD87E8_game_task (game_task.ovl, ULES01213) */
typedef unsigned int u32;
typedef short s16;
typedef float f32;

extern f32 func_09AC9180_game_task(char *self);
extern f32 func_09AC9218_game_task(char *self);

void func_09AD87E8_game_task(char *self) {
    *(s16 *)(self + 0x56C) = 0;
    *(u32 *)(self + 0x638) &= ~0x20;
    *(u32 *)(self + 0x638) &= ~0x400;
    *(f32 *)(self + 0x380) = func_09AC9180_game_task(self);
    *(f32 *)(self + 0x384) = func_09AC9218_game_task(self);
    *(s16 *)(self + 0x56E) = 0;
    *(f32 *)(self + 0x4B0) = 1.0f;
}
