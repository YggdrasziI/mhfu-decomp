/* unit_09A907F0: 0x09A907F0-0x09A908D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A907F0_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CC438;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_09C9A5F0(u8, char *);

void func_09A907F0_game_task(char *p, s32 arg1) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        if (arg1 == 0) {
            func_088D5C74(p, 0x39, 0, 0);
        } else {
            func_088D5C74(p, 0x3A, 0, 0);
        }
        func_08865CEC(p, 0);
        func_09A6F4C0_game_task(p, 0, 0, 0);
        break;
    case 1:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A67778_game_task(p, 2, 0x1E, 2);
        }
        break;
    }
    if (*(u16 *)(D_089CC438 + 0x1C) % 10 == 0) {
        func_09C9A5F0(1, p);
    }
}
