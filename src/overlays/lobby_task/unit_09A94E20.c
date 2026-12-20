/* unit_09A94E20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94E20_lobby_task.
 */

/* Gives item 0x330 once. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;
extern char *D_09B22D70_lobby_task;

extern u8 func_09A9F888_lobby_task(char *, u16, s32);

void func_09A94E20_lobby_task(char *arg0) {
    if (func_09A9F888_lobby_task(D_09B22D70_lobby_task, 0x330, 1) == 1) {
        *(u8 *)(D_089CC438 + 0x6A363) = 1;
    }
}
