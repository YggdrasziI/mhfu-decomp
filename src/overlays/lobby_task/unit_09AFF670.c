/* unit_09AFF670: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFF670_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AF64E0_lobby_task(s32, s32, char *, f32);

void func_09AFF670_lobby_task(char *o) {
    func_09AF64E0_lobby_task(0, 9, *(char **)(o + 0x50), *(f32 *)(o + 0x64));
    *(s32 *)(o + 4) &= ~1;
}
