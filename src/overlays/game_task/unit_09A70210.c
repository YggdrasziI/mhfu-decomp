/* unit_09A70210: 0x09A70210-0x09A70220, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A70210_game_task.
 */

typedef short s16;
typedef unsigned char u8;
typedef int s32;

u8 func_09A70210_game_task(char *a0)
{
    return *(s16 *)(a0 + 0x1112) > 0;
}
