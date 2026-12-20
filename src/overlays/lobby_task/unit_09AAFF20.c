/* unit_09AAFF20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAFF20_lobby_task.
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865ADC(char *, s32, s32, s32);
extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
extern void func_09AAF0B0_lobby_task(char *, s32, s32, s32);

void func_09AAFF20_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_088D5C74(o, 0x270, 6, 0);
        *(s32 *)(o + 0x3F4) = 0;
        func_08865ADC(o, 0, 0, 0);
        break;
    case 1:
        if (!(*(u16 *)(o + 0xBC) & 1)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_08865A64(o, 0x20000);
            func_088D5C74(o, 0xCF, -4, 0x3C);
        }
        break;
    case 2:
    default:
        func_08865A64(o, 0x20000);
        if (!(*(u16 *)(o + 0xBC) & 1)) {
            func_08865A9C(o, 0x20000);
            func_09AAF0B0_lobby_task(o, 0, 4, 0);
        }
        break;
    }
}
