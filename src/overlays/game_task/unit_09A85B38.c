/* unit_09A85B38: 0x09A85B38-0x09A85BD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85B38_game_task.
 */

typedef short s16;
typedef unsigned char u8;

void func_09A85B38_game_task(char *p, s16 n, u8 flag) {
    s16 v;

    *(s16 *)(p + 0x41E) += n;
    if (*(s16 *)(p + 0x41E) <= 0) {
        *(s16 *)(p + 0x41E) = 1;
    }
    if (*(s16 *)(p + 0x41E) > 500) {
        *(s16 *)(p + 0x41E) = 500;
    }
    v = *(s16 *)(p + 0x41E);
    if (v < *(s16 *)(p + 0x2E4)) {
        *(s16 *)(p + 0x2E4) = v;
        *(s16 *)(p + 0x41C) = v;
    }
    if (flag == 0) {
        *(s16 *)(p + 0x1142) += n;
        if (*(s16 *)(p + 0x1142) <= 0) {
            *(s16 *)(p + 0x1142) = 1;
        }
        if (*(s16 *)(p + 0x1142) > 500) {
            *(s16 *)(p + 0x1142) = 500;
        }
    }
}
