/* unit_09ABD270: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD270_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_09ABD270_lobby_task(char *self) {
    if (*(u8 *)(self + 0x33C) == 0) {
        *(s32 *)(self + 0x3F4) += 2;
        if (*(s32 *)(self + 0x3F4) >= 100000) {
            *(s32 *)(self + 0x3F4) = 10000;
        }
        if (*(u8 *)(self + 0x276) != 0) {
            (*(u8 *)(self + 0x276))--;
        }
        (*(s16 *)(self + 0x4EC))++;
        if (*(s16 *)(self + 0x4EC) > 100) {
            *(s16 *)(self + 0x4EC) = 0;
        }
    }
}
