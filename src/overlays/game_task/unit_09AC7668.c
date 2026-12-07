/* unit_09AC7668: 0x09AC7668-0x09AC76C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7668_game_task.
 */

/* func_09AC7668_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned short u16;
typedef float f32;

void func_09AC7668_game_task(char *p) {
    f32 s = (f32)*(u16 *)(p + 0x274) / 100.0f;
    *(f32 *)(p + 0x220) = *(f32 *)(p + 0x270) * s;
    *(f32 *)(p + 0x224) = *(f32 *)(p + 0x270) * s;
    *(f32 *)(p + 0x228) = *(f32 *)(p + 0x270) * s;
}
