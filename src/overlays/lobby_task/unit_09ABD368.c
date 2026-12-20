/* unit_09ABD368: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD368_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09ABD368_lobby_task(char *self, s32 frames) {
    *(s16 *)(self + 0x4D0) = frames;
    *(f32 *)(self + 0x4C0) = (*(f32 *)(self + 0x4A0) - *(f32 *)(self + 0x200)) / frames;
    *(f32 *)(self + 0x4C4) = (*(f32 *)(self + 0x4A4) - *(f32 *)(self + 0x204)) / frames;
    *(f32 *)(self + 0x4C8) = (*(f32 *)(self + 0x4A8) - *(f32 *)(self + 0x208)) / frames;
}
