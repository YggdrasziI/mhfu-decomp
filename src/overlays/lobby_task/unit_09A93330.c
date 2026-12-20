/* unit_09A93330: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93330_lobby_task.
 */

/* Whether the money reaches the fee of 300. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char *D_089CC438;

s32 func_09A93330_lobby_task(char *arg0) {
    return *(s32 *)(D_089CC438 + 0x696F0) >= 300;
}
