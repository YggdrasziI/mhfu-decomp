/* unit_09C41D10: 0x09C41D10-0x09C41D28, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C41D10_game_sub.
 * Same code as func_088655E0 (BOOT.BIN, src/unit_088655E0.c).
 */

/* func_09C41D10_game_sub (game_sub.ovl, ULES01213): store a 4x4 identity
 * matrix at m with the VFPU. */

void func_09C41D10_game_sub(float *m) {
    asm {
        vmidt.q E000
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}
