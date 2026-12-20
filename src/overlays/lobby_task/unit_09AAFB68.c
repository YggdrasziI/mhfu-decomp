/* unit_09AAFB68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFB68_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

void func_09AAFB68_lobby_task(char *p) {
    if (*(s32 *)(p + 0x10F0) != 0 && *(s32 *)(p + 0x10F0) != -1) {
        *(s32 *)(p + 0x10F0) -= 1;
    }
    if (*(s32 *)(p + 0x10F0) == 0 && *(s8 *)(p + 0xBE) == 0) {
        *(s32 *)(p + 4) &= ~4;
    }
    if ((s32)((*(s32 *)(p + 4) & 4) != 0) == 0) {
        if (*(u8 *)(p + 0x230) < 0xEF) {
            *(u8 *)(p + 0x230) += 0x10;
        } else {
            *(u8 *)(p + 0x230) = 0xFF;
        }
    }
}
