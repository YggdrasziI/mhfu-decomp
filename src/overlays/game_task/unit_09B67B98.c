/* unit_09B67B98: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67B98_game_task.
 * Same code as func_08865E78 (src/unit_08865E78.c) with other symbols and constants.
 */
void func_09B67B98_game_task(char *arg0) {
    char *a = arg0 + 0x40;
    char *b = arg0 + 0xA0;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}
