/* unit_09AAF118: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF118_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern s32 func_09AB07D8_lobby_task(char *);
extern void func_09AB07E8_lobby_task(char *, s32, s32);

void func_09AAF118_lobby_task(char *p, s32 a1, s32 a2) {
    *(u16 *)(p + 0x32C) = a2;
    *(u16 *)(p + 0x32E) = a2;
    *(u16 *)(p + 0x324) = 1;
    *(u16 *)(p + 0x326) = 0x65;
    *(u16 *)(p + 0x334) = a1 / 2;
    *(u16 *)(p + 0x336) = a1 / 2;
    *(u8 *)(p + 0x298) = 0;
    *(u8 *)(p + 0x299) = 0;
    if (func_09AB07D8_lobby_task(p) != 0) {
        func_09AB07E8_lobby_task(p, 0, 0);
    }
}
