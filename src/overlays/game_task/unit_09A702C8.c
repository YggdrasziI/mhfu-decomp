/* unit_09A702C8: 0x09A702C8-0x09A702F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A702C8_game_task.
 */

typedef unsigned char u8;
typedef int s32;

int func_09A702C8_game_task(u8 *p) {
    if (*(s32 *)(p + 0x484) & 0x4000) {
        return 1;
    }
    return *(s32 *)(p + 0x1120) == 1;
}
