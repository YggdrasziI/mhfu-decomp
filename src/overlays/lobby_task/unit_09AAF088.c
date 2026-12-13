/* unit_09AAF088: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF088_lobby_task.
 * Same code as func_09A68698_game_task (src/overlays/game_task/unit_09A68698.c) with other symbols.
 */
typedef int s32;

void func_09AAF088_lobby_task(char *p) {
    *(s32 *)(p + 0x240) = 0;
    *(s32 *)(p + 0x244) = 0;
    *(s32 *)(p + 0x248) = 0;
    *(s32 *)(p + 0x250) = 0;
    *(s32 *)(p + 0x254) = 0;
    *(s32 *)(p + 0x258) = 0;
    *(s32 *)(p + 0x288) &= 0x104;
}
