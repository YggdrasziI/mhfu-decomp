/* unit_09A6FA30: 0x09A6FA30-0x09A6FA68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FA30_game_task.
 */

typedef short s16;

void func_08865EC0(char *arg0);

void func_09A6FA30_game_task(char *arg0) {
    func_08865EC0(arg0);
    *(s16 *)(arg0 + 0x1100) = 0;
    *(s16 *)(arg0 + 0x10FC) = 0;
    *(s16 *)(arg0 + 0x110C) = 0;
    *(s16 *)(arg0 + 0x1110) = 0;
    *(s16 *)(arg0 + 0x1118) = 0;
}
