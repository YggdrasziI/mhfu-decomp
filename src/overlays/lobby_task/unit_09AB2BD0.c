/* unit_09AB2BD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2BD0_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_08865ADC(char *, s32, s32, s32);
extern void func_08865A64(char *, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09AB4F70_lobby_task(char *);

/* Plays the animation 0x70E and runs func_09AB4F70_lobby_task each frame. */
void func_09AB2BD0_lobby_task(char *o) {
    *(u16 *)(o + 0x2BA) = 2;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x3F4) = 0;
        func_08865ADC(o, 0, 0, 0);
        func_08865A64(o, 0x80000);
        *(s32 *)(o + 0x410) &= ~8;
        *(s32 *)(o + 0x414) = 0;
        *(u8 *)(o + 0x1D7) = 0;
        func_088D5C74(o, 0x70E, 2, 0);
        break;
    case 1:
    default:
        if (*(s8 *)(o + 0x5F0) != 0) {
            if (*(u8 *)(o + 0x1D7) == 0) {
                *(u8 *)(o + 0x1D7) = 1;
            }
        }
        func_09AB4F70_lobby_task(o);
        break;
    }
}
