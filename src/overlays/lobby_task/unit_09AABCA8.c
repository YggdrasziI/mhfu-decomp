/* unit_09AABCA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AABCA8_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09AAEEA8_lobby_task(char *, s32, s32);
extern void func_09AAE270_lobby_task(char *);

void func_09AABCA8_lobby_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x3F4) = 0;
        if (*(u16 *)(p + 0x324) == 0xD8) {
            *(u8 *)(p + 0x1D5) = 2;
            func_088D5C74(p, 0x15, 4, 0);
        } else if (*(u16 *)(p + 0x324) != 1) {
            func_088D5C74(p, 1, 8, 0);
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_088D5C74(p, 0x15, 4, 0);
        }
        break;
    case 2:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_088D5C74(p, 5, 4, 0x90);
        }
        break;
    case 3:
    default:
        if (*(s32 *)(p + 0x3F4) >= 0xF0) {
            func_09AAEEA8_lobby_task(p, 0, 0xD);
        }
        break;
    }
    func_09AAE270_lobby_task(p);
}
