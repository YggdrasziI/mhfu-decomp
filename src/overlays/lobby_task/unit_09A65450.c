/* unit_09A65450: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65450_lobby_task.
 */

/* Checks that the player owns at least arg1 of the points at +0x696E8. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;

s32 func_09A65450_lobby_task(char *arg0, u32 arg1) {
    return *(u32 *)(D_089CC438 + 0x696E8) >= arg1;
}
