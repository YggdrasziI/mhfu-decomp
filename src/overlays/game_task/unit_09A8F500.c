/* unit_09A8F500: 0x09A8F500-0x09A8F620, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8F500_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern s32 func_08864348(char *, s32, float);
void func_09A677F8_game_task(char *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A8F500_game_task(char *o, u8 n) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x1D6) = 0;
        *(s32 *)(o + 0x410) &= ~0x10;
        *(u8 *)(o + 0x1D7) = n;
        func_088D5C74(o, 0xD3, 4, 0);
        func_08865CEC(o, 0);
        func_09A6F4C0_game_task(o, 0, 0, 1);
        *(s32 *)(o + 0x414) = 0;
        break;
    case 1:
        if ((u8)func_08864348(o + 0x80, 0, *(float *)(o + 0x9C))) {
            *(u8 *)(o + 0x1D6) += 1;
            if (*(u8 *)(o + 0x1D6) >= *(u8 *)(o + 0x1D7)) {
                *(u8 *)(o + 0x1D5) += 1;
                func_088D5C74(o, 0xD4, 2, 0);
            }
        }
        break;
    default:
    case 2:
        if (!(*(u16 *)(o + 0xBC) & 1)) {
            func_09A677F8_game_task(o, 0, 0xC, 0);
        }
        break;
    }
}
