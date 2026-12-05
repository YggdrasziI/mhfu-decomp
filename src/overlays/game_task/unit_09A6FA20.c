/* unit_09A6FA20: 0x09A6FA20-0x09A6FA30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FA20_game_task.
 */

typedef unsigned char u8;
typedef int s32;

s32 func_09A6FA20_game_task(u8 *p) {
    return *(u8 *)(p + 0x114B) != 0;
}
