/* unit_09AB42B0: 0x09AB42B0-0x09AB42C8, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AB42B0_game_task.
 */

/* func_09AB42B0_game_task (game_task.ovl, ULES01213): store a 4x4 identity
 * matrix at m with the VFPU. */

void func_09AB42B0_game_task(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}
