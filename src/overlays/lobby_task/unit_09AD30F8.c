/* unit_09AD30F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD30F8_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

void func_09AD30F8_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x4EE) = 0;
        func_09ABD108_lobby_task(p, 0x44A, -4, 0, 0);
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        break;
    }
}
