/* unit_09A6EE30: 0x09A6EE30-0x09A6EE40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6EE30_game_task.
 */

typedef unsigned char u8;
typedef short s16;

u8 func_09A6EE30_game_task(char *p) {
    return *(s16 *)(p + 0x10FA) > 0;
}
