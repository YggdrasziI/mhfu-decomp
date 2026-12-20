/* unit_09AEEB50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEEB50_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

void func_09AEEB50_lobby_task(char *arg0, s32 ptr, s32 size) {
    *(s32 *)(arg0 + 0x1C) = ptr;
    *(s32 *)(arg0 + 0x20) = size;
}
