/* unit_09B67BB8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67BB8_game_task.
 * Same code as func_08865E94 (src/unit_08865E94.c) with other symbols and constants.
 */
/* func_09B67BB8_game_task: VFPU asm block (notes/COMPILER.md, "VFPU in asm blocks"). */

void func_09B67BB8_game_task(char *arg0) {
    char *a = arg0 + 0x40;
    char *b = arg0 + 0xA0;
    char *c = arg0 + 0xB0;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.q C020, 0(c)
        vadd.t C010, C010, C020
        vadd.t C000, C000, C010
        sv.q C010, 0(b)
        sv.q C000, 0(a)
    }
}
