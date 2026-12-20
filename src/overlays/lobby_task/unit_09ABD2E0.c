/* unit_09ABD2E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD2E0_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09ABD2E0_lobby_task(char *self) {
    if (*(u8 *)(self + 0x396) != 0) {
        *(u8 *)(self + 0x33C) += *(u8 *)(self + 0x396);
        *(u8 *)(self + 0x396) = 0;
    } else if (*(u8 *)(self + 0x33C) != 0) {
        (*(u8 *)(self + 0x33C))--;
    }
}
