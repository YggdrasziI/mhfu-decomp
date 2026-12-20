/* unit_09AAB2E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAB2E8_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_08865ADC(char *, s32, s32, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(char *, s32, s32);
extern void func_09AAF0B0_lobby_task(char *, s32, s32, s32);

void func_09AAB2E8_lobby_task(char *p) {
    if ((s32)((*(s32 *)(p + 0x10F8) & 1) != 0) != 0) {
        func_09AAEEA8_lobby_task(p, 0, 0xC);
        func_08865ADC(p, 0, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_08865ADC(p, 0, 0, 0);
        func_088D5C74(p, 0x1E, 4, 0);
        break;
    case 1:
    default:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09AAF0B0_lobby_task(p, 0, 0xA, 0);
        }
        break;
    }
}
