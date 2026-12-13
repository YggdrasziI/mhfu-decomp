/* unit_09B5D7F0: 0x09B5D7F0-0x09B5D888, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5D7F0_game_task.
 */

/* func_09B5D7F0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B5D6B0_game_task(char *);

void func_09B5D7F0_game_task(char *self, s32 count) {
    s32 n;

    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
        *(u8 *)(self + 0x280) = 0;
        *(s32 *)(self + 0x414) = count;
        func_09AC5228_game_task(self, 0xE, 6, 0);
        break;
    case 1:
        func_09AD9B50_game_task(self, 0x200, 0);
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) != 0) {
            break;
        }
        n = *(s32 *)(self + 0x414) - 1;
        *(s32 *)(self + 0x414) = n;
        if (n <= 0) {
            func_09B5D6B0_game_task(self);
        }
        break;
    }
}
