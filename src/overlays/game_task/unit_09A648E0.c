/* unit_09A648E0: 0x09A648E0-0x09A648F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A648E0_game_task.
 */

typedef int s32;
typedef short s16;

void func_09A648E0_game_task(char *self, s16 arg1)
{
    *(s16 *)(self + 0xC) = arg1;
    *(s32 *)(self + 0x10) = 0x7F;
}
