/* unit_09A9F7E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F7E8_lobby_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;

s32 func_09A9F7E8_lobby_task(char *arg0) {
    char *g = D_089CC438;
    u16 a = *(u32 *)(g + 0x67788) / 100;
    u16 b = a / 25u;
    u16 c = *(u16 *)(g + 0x696D0) / 25u;

    return c < b;
}
