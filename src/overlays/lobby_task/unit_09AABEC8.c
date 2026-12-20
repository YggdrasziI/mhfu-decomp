/* unit_09AABEC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AABEC8_lobby_task.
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
extern void func_09AAEE70_lobby_task(char *, s32, s32, s32);
extern void func_09AAFB20_lobby_task(char *);

void func_09AABEC8_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x3F4) = 0;
        func_08865ADC(p, 0, 0, 0);
        func_088D5C74(p, 0x102, 6, 0);
        break;
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_088D5C74(p, 0xD8, 4, 0x36);
        }
        break;
    case 2:
    default:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09AAEE70_lobby_task(p, 0, 0xC, 0);
        } else {
            func_09AAFB20_lobby_task(p);
        }
        break;
    }
}
