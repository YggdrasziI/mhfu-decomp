/* unit_09A68698: 0x09A68698-0x09A686C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68698_game_task.
 */

typedef int s32;

void func_09A68698_game_task(char *p) {
    *(s32 *)(p + 0x240) = 0;
    *(s32 *)(p + 0x244) = 0;
    *(s32 *)(p + 0x248) = 0;
    *(s32 *)(p + 0x250) = 0;
    *(s32 *)(p + 0x254) = 0;
    *(s32 *)(p + 0x258) = 0;
    *(s32 *)(p + 0x288) &= 0x104;
}
