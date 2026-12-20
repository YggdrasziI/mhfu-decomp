/* unit_09AAFAD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFAD8_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

void func_09AAFAD8_lobby_task(char *p) {
    if ((s32)((*(s32 *)(p + 0x10F8) & 1) != 0) != 1) {
        *(u8 *)(p + 0x553) += 1;
        if (*(u8 *)(p + 0x553) >= 10) {
            *(s32 *)(p + 0x10F8) |= 1;
        }
    }
}
