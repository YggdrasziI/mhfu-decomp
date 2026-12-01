/* unit_09C56EB8: 0x09C56EB8-0x09C56EC8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C56EB8_game_sub.
 */

void func_09C56EB8_game_sub(char *p, int a, int b, int c) {
    *(int *)(p + 0x2C) = a;
    *(int *)(p + 0x34) = b;
    *(int *)(p + 0x30) = c;
}
