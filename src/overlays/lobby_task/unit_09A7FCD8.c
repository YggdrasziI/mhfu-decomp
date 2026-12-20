/* unit_09A7FCD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7FCD8_lobby_task.
 */

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;

s32 func_09A7FCD8_lobby_task(char *self) {
    if (*(u8 *)(*(char **)(self + 4) + 0x480) == 4) {
        return (u32)(*(u8 *)(D_089CC438 + 0x44BD) - 3) < 2;
    }
    return 0;
}
