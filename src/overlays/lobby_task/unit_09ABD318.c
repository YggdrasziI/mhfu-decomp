/* unit_09ABD318: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD318_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09ABD318_lobby_task(char *self) {
    if (*(s16 *)(self + 0x4D0) != 0) {
        *(f32 *)(self + 0x200) += *(f32 *)(self + 0x4C0);
        *(f32 *)(self + 0x204) += *(f32 *)(self + 0x4C4);
        *(f32 *)(self + 0x208) += *(f32 *)(self + 0x4C8);
        (*(s16 *)(self + 0x4D0))--;
    }
}
