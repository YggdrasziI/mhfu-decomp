/* unit_09AA39B0: 0x09AA39B0-0x09AA3B70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA39B0_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern char *D_089CC438;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern u8 func_088D6A1C(char *, s32);
extern s32 func_08864348(float, char *, s32);
extern s32 func_0884FA5C(char *, s32);
extern s32 func_088D72A4(char *, u16, s16, s32);
extern void func_09A67E68_game_task(char *p, s16 d, s32 mode);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09AA39B0_game_task(char *p) {
    s16 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        *(u32 *)(p + 0x410) &= ~8;
        func_088D5C74(p, 0x19D, 4, 0);
        *(s32 *)(p + 0x3F4) = 0;
        return;
    case 1:
    default:
        if (func_088D6A1C(p, 0x26) == 1) {
            if ((u8)func_08864348(98.0f, p + 0x80, 0)) {
                func_088D5C74(p, 0x19D, 0, 0xEE);
            }
        }
        if ((u8)func_08864348(260.0f, p + 0x80, 0)) {
            if (!(u8)func_0884FA5C(D_089CC438, 1)) {
                func_088D72A4(p, *(u16 *)(p + 0x694), -1, 0);
                switch (*(u16 *)(p + 0x694)) {
                case 0x99:
                case 0xE5:
                    d = 150;
                    break;
                case 0x363:
                    d = 100;
                    break;
                }
                if (func_088D6A1C(p, 0x27) == 1) {
                    d = d / 2;
                }
                func_09A67E68_game_task(p, d, 0);
            }
        }
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        }
        break;
    }
}
