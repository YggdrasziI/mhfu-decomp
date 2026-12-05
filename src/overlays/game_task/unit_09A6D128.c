/* unit_09A6D128: 0x09A6D128-0x09A6D180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6D128_game_task.
 */

typedef int s32;
typedef unsigned char u8;

extern u8 func_08865CB8(char *, s32, s32);

s32 func_09A6D128_game_task(char *o) {
    if (func_08865CB8(o, 2, 0x16) != 0 || func_08865CB8(o, 2, 0x18) != 0) {
        return 1;
    }
    return 0;
}
