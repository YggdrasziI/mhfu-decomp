/* unit_09AAC358: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAC358_lobby_task.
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
extern void func_09AAFAD8_lobby_task(char *);

void func_09AAC358_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AAFAD8_lobby_task(p);
        func_08865ADC(p, 1, 0, 0);
        func_088D5C74(p, 0x263, 6, 0);
        break;
    case 1:
    default:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_088D5C74(p, 0x261, 6, 0);
            func_09AAEEA8_lobby_task(p, 0, 0x10);
        }
        break;
    }
}
