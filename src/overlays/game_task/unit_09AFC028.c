/* unit_09AFC028: 0x09AFC028-0x09AFC060, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFC028_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char *D_089CC438;
extern s32 D_09A4F0C4;

extern char *func_088DCEBC(s32, s32);

s32 func_09AFC028_game_task(s32 arg0)
{
    return *(s32 *)(func_088DCEBC(D_09A4F0C4, *(u8 *)(D_089CC438 + 0x28)) + 0x1120) == 1;
}
