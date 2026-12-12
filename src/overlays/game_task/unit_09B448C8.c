/* unit_09B448C8: 0x09B448C8-0x09B44944, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B448C8_game_task.
 */

/* func_09B448C8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern void func_088606D0(char *, f32, f32, f32);

void func_09B448C8_game_task(char *self) {
    u8 kind = *(u8 *)(self + 0x1E8);
    f32 t;

    if (kind == 0x35 || kind == 0x59) {
        t = *(s16 *)(self + 0x7DE) / 15.0f;
        func_088606D0(*(char **)(self + 0x190) + 0x22B0, 1.0f + 6.0f * t, 1.0f + 10.0f * t, 1.0f);
    }
}
