/* unit_09B54070: 0x09B54070-0x09B54088, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54070_game_task.
 */

/* func_09B54070_game_task: stores a 4x4 identity matrix (VFPU) at m. */
void func_09B54070_game_task(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}
