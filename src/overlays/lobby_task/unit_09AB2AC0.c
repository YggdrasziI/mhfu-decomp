/* unit_09AB2AC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2AC0_lobby_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_08865ADC(char *, s32, s32, s32);
extern void func_08865A64(char *, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09AAEE70_lobby_task(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09C92370(char *, s32);

/* Plays the animation 0x70D, spawns an object at frame 104, then starts the next action. */
void func_09AB2AC0_lobby_task(char *o) {
    *(u16 *)(o + 0x2BA) = 2;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x3F4) = 0;
        func_08865ADC(o, 0, 0, 0);
        func_08865A64(o, 0x80000);
        *(s32 *)(o + 0x410) &= ~8;
        *(u8 *)(o + 0x5F0) = 0;
        *(u16 *)(o + 0x692) = 0;
        *(u16 *)(o + 0x690) = 1;
        func_088D5C74(o, 0x70D, -2, 0);
        break;
    case 1:
    default:
        if (func_08864348(o + 0x80, 0, 104.0f)) {
            if (*(u16 *)(o + 0x694) == 0x8B) {
                func_09C92370(o, 1);
            } else {
                func_09C92370(o, 0);
            }
        }
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09AAEE70_lobby_task(o, 8, 5, 0);
        }
        break;
    }
}
