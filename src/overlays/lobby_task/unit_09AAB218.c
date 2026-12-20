/* unit_09AAB218: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAB218_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_08865ADC(char *, s32, s32, s32);
extern void func_08865A64(char *, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09AAEE70_lobby_task(char *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(char *, s32, s32);

void func_09AAB218_lobby_task(char *p) {
    if ((s32)((*(s32 *)(p + 0x10F8) & 1) != 0) == 1) {
        func_09AAEEA8_lobby_task(p, 0, 2);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x3F4) = 0;
        *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x320);
        func_088D5C74(p, 0x2A, 0, 0);
        func_08865ADC(p, 0, 0, 0);
        func_08865A64(p, 0x1000);
        break;
    case 1:
    default:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09AAEE70_lobby_task(p, 0, 2, 0);
        }
        break;
    }
}
