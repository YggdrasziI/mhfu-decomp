/* unit_09C37700: 0x09C37700-0x09C37718, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37700_game_sub.
 */

/* func_09C37700_game_sub (game_sub.ovl, ULES01213): store a 4x4 identity
 * matrix at m with the VFPU. */

void func_09C37700_game_sub(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}
