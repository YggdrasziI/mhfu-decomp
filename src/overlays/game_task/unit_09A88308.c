/* unit_09A88308: 0x09A88308-0x09A88338, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A88308_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

s16 func_09A88308_game_task(u8 *p) {
    s16 v;
    if (p[0x11E8] == 1) {
        v = 5;
    } else {
        v = 8;
    }
    return v + *(s8 *)(p + 0x11ED) - 5;
}
