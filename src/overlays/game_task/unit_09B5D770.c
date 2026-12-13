/* unit_09B5D770: 0x09B5D770-0x09B5D7F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D770_game_task.
 */

/* func_09B5D770_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865CEC(char *, s16);
extern void func_09B5D6B0_game_task(char *);

void func_09B5D770_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(u8 *)(self + 0x280) = 0;
        func_09AC5228_game_task(self, 7, 6, 0);
        func_08865CEC(self, 0);
        break;
    case 1:
        if (*(s32 *)(self + 0x3F4) >= 0xF0) {
            func_09B5D6B0_game_task(self);
        }
        break;
    }
}
