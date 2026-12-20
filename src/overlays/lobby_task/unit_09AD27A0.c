/* unit_09AD27A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD27A0_lobby_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

void func_09AD27A0_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x4EE) = 0;
        *(f32 *)(p + 0x200) = 4900.0f + 65.0f * *(u16 *)(p + 0x1E6);
        *(f32 *)(p + 0x204) = 0.0f;
        *(f32 *)(p + 0x208) = 5025.0f;
        *(s32 *)(p + 0x1F4) = 0x8000;
        func_09ABD108_lobby_task(p, 0x445, 1, 0, 0);
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        break;
    }
}
