/* unit_09AFAAB0: 0x09AFAAB0-0x09AFABD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFAAB0_game_task.
 */

/* func_09AFAAB0_game_task (game_task.ovl, ULES01213): unless the flag is
 * set (one-case switch on the flag), clears the byte at 0x7A0+0x26 and, by the state at 0x46C (0, 1, 2),
 * calls func_09AC8630_game_task and, unless the halfword at 0x324 is
 * 0x3E9/0x3F5/0x3ED, func_09AC5228_game_task with 1/13/5; then sets bit 0
 * of the word at 0x410 and the byte at 0x790.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC8630_game_task(char *, s32, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09AFAAB0_game_task(char *self, u8 flag, u16 a2, u16 a3) {
    char *sub;

    sub = self + 0x7A0;
    switch (flag) {
    case 0:
        sub[0x26] = 0;
        switch (*(u16 *)(self + 0x46C)) {
        case 0:
            func_09AC8630_game_task(self, 0, 0);
            if (*(u16 *)(self + 0x324) != 0x3E9) {
                func_09AC5228_game_task(self, 1, a2, a3);
            }
            break;
        case 1:
            func_09AC8630_game_task(self, 0, 10);
            if (*(u16 *)(self + 0x324) != 0x3F5) {
                func_09AC5228_game_task(self, 13, a2, a3);
            }
            break;
        case 2:
            func_09AC8630_game_task(self, 0, 6);
            if (*(u16 *)(self + 0x324) != 0x3ED) {
                func_09AC5228_game_task(self, 5, a2, a3);
            }
            break;
        }
        break;
    }
    *(s32 *)(self + 0x410) |= 1;
    self[0x790] = 1;
}
