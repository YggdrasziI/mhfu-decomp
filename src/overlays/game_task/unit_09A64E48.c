/* unit_09A64E48: 0x09A64E48-0x09A64E90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A64E48_game_task.
 */

typedef int s32;

void func_09A64E48_game_task(s32 *p, s32 mode) {
    if (mode == 0) {
        p[1] = 0;
    } else if (mode == 1) {
        p[1] = 9;
        p[0] = 0x96;
    } else if (mode == 2) {
        p[1] = 0x14;
    }
}
