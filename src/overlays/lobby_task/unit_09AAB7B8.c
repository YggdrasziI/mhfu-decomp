/* unit_09AAB7B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAB7B8_lobby_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CC438;
extern char *D_089CBBEC;
extern s32 func_088268E0(char *, u16 *);
extern void func_08865ADC(char *, s32, s32, s32);
extern void func_08865CEC(char *, s16);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(char *, s32, s32, s32);

void func_09AAB7B8_lobby_task(char *p) {
    *(u32 *)(p + 0x614) |= 8;
    if (*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) {
        func_088268E0(D_089CBBEC, (u16 *)(p + 0x64A));
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_08865ADC(p, 0, 0, 0);
        func_08865CEC(p, 0);
        func_088D5C74(p, 0x280, 4, 0);
        break;
    case 1:
    default:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09AAF0B0_lobby_task(p, 0, 6, 0);
        }
        break;
    }
}
