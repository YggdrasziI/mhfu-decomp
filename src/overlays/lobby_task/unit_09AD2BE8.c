/* unit_09AD2BE8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2BE8_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern s32 func_08864348(f32, char *, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern void func_09ABD158_lobby_task(char *, s32, s32, s32, s32);

void func_09AD2BE8_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        func_09ABD108_lobby_task(p, 0x416, 8, 0x5A, 0);
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        if (func_08864348(190.0f, p + 0x80, 0)) {
            func_09ABD158_lobby_task(p, 0x416, 2, 0xA7, 0);
        }
        break;
    }
}
