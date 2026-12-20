/* unit_09AACB98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AACB98_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CC438;
extern char *D_089CBBE4;
extern char *D_09B22D70_lobby_task;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08813388(char *, s32);
extern void func_09AAF0B0_lobby_task(char *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(char *, s32, s32);

void func_09AACB98_lobby_task(char *p) {
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 0) {
        func_09AAEEA8_lobby_task(p, 0, 0);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_088D5C74(p, 0x25C, 0, 0);
        break;
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_088D5C74(p, 0x32A, 4, 0x2C);
        }
        break;
    case 2:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_088D5C74(p, 0xD8, 6, 0x24);
        }
        break;
    case 3:
    default:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09AAF0B0_lobby_task(p, 0, 8, 0);
            func_08813388(D_089CBBE4, 0);
            *(u8 *)(D_09B22D70_lobby_task + 8) = 0;
            *(s32 *)D_09B22D70_lobby_task = 0;
        }
        break;
    }
}
