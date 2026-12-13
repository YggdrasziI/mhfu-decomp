/* unit_09ADBAA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADBAA8_lobby_task.
 * Same code as func_088655E0 (src/unit_088655E0.c) with other symbols.
 */
void func_09ADBAA8_lobby_task(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}
