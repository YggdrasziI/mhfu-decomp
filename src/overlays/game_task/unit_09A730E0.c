/* unit_09A730E0: 0x09A730E0-0x09A73130, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A730E0_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

s16 func_09A730E0_game_task(u8 *p)
{
    s16 v;

    if (*(s8 *)(p + 0x11EE) != 2) {
        if (p[0x11E8] == 1) {
            v = 5;
        } else {
            v = 8;
        }
        v = v + *(s8 *)(p + 0x11ED);
    } else if (p[0x11E8] == 1) {
        v = 11;
    } else {
        v = 12;
    }
    return v;
}
