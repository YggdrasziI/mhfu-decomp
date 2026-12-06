/* unit_09A90138: 0x09A90138-0x09A90208, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90138_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(char *, s32, s32, s32);

void func_09A90138_game_task(char *p, s32 flag) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(s32 *)(p + 0x410) &= ~8;
        func_088D5C74(p, 0x1A, 6, 0);
        func_08865CEC(p, 0);
        func_09A6F4C0_game_task(p, 0, 0, 1);
        if (!flag) {
            *(s32 *)(p + 0x414) = 0x28;
        } else {
            *(s32 *)(p + 0x414) = 0x50;
        }
        break;
    case 1:
    default:
        if (--*(s32 *)(p + 0x414) <= 0) {
            func_09A677F8_game_task(p, 0, 0xC, 0);
        }
        break;
    }
}
