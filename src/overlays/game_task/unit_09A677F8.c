/* unit_09A677F8: 0x09A677F8-0x09A67910, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A677F8_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A68600_game_task(char *arg0);
extern void func_09A8B2F0_game_task(char *arg0);
extern void func_09A68698_game_task(char *arg0);
extern void func_09A679D8_game_task(char *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_09A67E30_game_task(char *arg0, s16 arg1, s32 arg2);
extern void func_08865CEC(char *arg0, s16 arg1);

void func_09A677F8_game_task(char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 flag;

    flag = arg1 & 0x80;
    func_09A68600_game_task(arg0);
    func_09A8B2F0_game_task(arg0);
    if (*(u8 *)(arg0 + 0x29C) == 0 && (u8)(*(s16 *)(arg0 + 0x440) >= 50) == 0) {
        *(u32 *)(arg0 + 0x614) |= 4;
    } else {
        *(u32 *)(arg0 + 0x614) &= ~4;
    }
    if ((arg1 & ~0x80) != 2) {
        func_09A68698_game_task(arg0);
        *(u8 *)(arg0 + 0x280) = 0;
    } else {
        *(u8 *)(arg0 + 0x280) = 2;
    }
    switch (*(u8 *)(arg0 + 0x280)) {
    default:
        func_09A679D8_game_task(arg0, arg2, arg3, flag);
        break;
    case 2:
        func_09A67E30_game_task(arg0, arg2, arg3);
        break;
    case 0xF:
        break;
    }
    func_08865CEC(arg0, 0);
}
