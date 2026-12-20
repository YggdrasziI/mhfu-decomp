/* unit_09AD3010: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD3010_lobby_task.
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

void func_09AD3010_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x4EE) = 0;
        func_09ABD108_lobby_task(p, 0x448, -4, 0, 0);
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            *(s32 *)(p + 0x1F4) -= 0x2AAB;
            func_09ABD108_lobby_task(p, 0x3F7, 2, 0xA, 0);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if (*(f32 *)(p + 0x208) >= 5180.0f) {
            *(s32 *)(p + 0x1F4) -= 0xE39;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 3:
        break;
    }
}
