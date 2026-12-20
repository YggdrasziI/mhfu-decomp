/* unit_09AD3310: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD3310_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

void func_09AD3310_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x4EE) = 0;
        func_09ABD108_lobby_task(p, 0x447, 4, 0, 0);
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x3F7, -6, 0x20, 0);
            *(u8 *)(p + 0x1D6) = 0xA;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x1D6) > 0) {
            *(u8 *)(p + 0x1D6) -= 1;
            *(s32 *)(p + 0x1F4) += 0x38E;
        }
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            *(s32 *)(p + 0x1F4) = 0xF8E5;
            func_09ABD108_lobby_task(p, 0x449, 2, 0xC, 0);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 3:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            *(s32 *)(p + 0x1F4) -= 0x1C72;
            func_09ABD108_lobby_task(p, 0x3F7, 2, 0xA, 0);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 4:
        break;
    }
}
