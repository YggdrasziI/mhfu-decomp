/* unit_09A67910: 0x09A67910-0x09A679D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A67910_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_09A68600_game_task(unsigned char *arg0);
extern void func_09A68698_game_task(unsigned char *arg0);
extern void func_09A679D8_game_task(unsigned char *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_09A67E30_game_task(unsigned char *arg0, s16 arg1, s32 arg2);
extern void func_08865CEC(unsigned char *arg0, s16 arg1);

void func_09A67910_game_task(unsigned char *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 flag = arg1 & 0x80;

    func_09A68600_game_task(arg0);
    if ((arg1 & ~0x80) != 2) {
        func_09A68698_game_task(arg0);
        arg0[0x280] = 0;
    } else {
        arg0[0x280] = 2;
    }
    switch (arg0[0x280]) {
    default:
        func_09A679D8_game_task(arg0, arg2, arg3, flag);
        break;
    case 2:
        func_09A67E30_game_task(arg0, arg2, arg3);
        break;
    case 15:
        break;
    }
    func_08865CEC(arg0, 0);
}
