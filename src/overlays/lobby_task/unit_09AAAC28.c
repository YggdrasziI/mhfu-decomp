/* unit_09AAAC28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAAC28_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

s32 func_09AAAC28_lobby_task(char *o) {
    u8 n = *(u8 *)(o + 0x12D5);

    return ((n == 2) | (n == 3) | (n == 4) | (n == 5)) != 0;
}
