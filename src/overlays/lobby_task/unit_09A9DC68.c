/* unit_09A9DC68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9DC68_lobby_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern char *D_089CC438;
extern s8 *D_09B23940_lobby_task;
extern void func_09A937B8_lobby_task(s8 *);

void func_09A9DC68_lobby_task(s32 *a0) {
    if (*(u8 *)(D_089CC438 + 0x6A23E) & 1) {
        func_09A937B8_lobby_task(D_09B23940_lobby_task);
        a0[0] = 0x2C;
    }
}
