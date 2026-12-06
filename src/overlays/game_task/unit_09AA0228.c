/* unit_09AA0228: 0x09AA0228-0x09AA03B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA0228_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

extern char *D_089CC438;
extern char *D_08A631A0;
extern char *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *arg0, s16 arg1);
extern s32 func_088568AC(char *, u16);
extern s32 func_088D72A4(char *, u16, s16, s32);
extern void func_09B64CF8_game_task(char *, char *, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern void func_09AAD0F0_game_task(char *);

void func_09AA0228_game_task(char *p) {
    *(s16 *)(p + 0x2BA) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_088D5C74(p, 0x19E, 0, 0x42);
        func_08865CEC(p, 0);
        *(s32 *)(p + 0x414) = 60;
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            if (func_088568AC(D_089CC438, 0x369) == 0) {
                return;
            }
        }
        func_088D72A4(p, 0x369, -1, 0);
        func_09B64CF8_game_task(D_09C18FD0_game_task, p, 0);
        break;
    case 1:
    default:
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            if (--*(s32 *)(p + 0x414) == 0) {
                if (func_088568AC(D_089CC438, 0x369) > 0) {
                    func_09A67778_game_task(p, 0, 0x7A, 0xC);
                } else {
                    if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) != 0) {
                        func_09AAD0F0_game_task(p);
                    }
                    func_09A677F8_game_task(p, 0, 6, 0);
                }
            }
        }
        break;
    }
}
