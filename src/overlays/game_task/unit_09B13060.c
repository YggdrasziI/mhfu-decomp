/* unit_09B13060: 0x09B13060-0x09B130E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13060_game_task.
 */

/* func_09B13060_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ABAEF0_game_task(char *);
extern void func_09B0FF38_game_task(char *);

void func_09B13060_game_task(char *self, s32 arg1) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x280) = 2;
        *(u8 *)(self + 0x1D5) += 1;
        func_09AC5228_game_task(self, 12, 0, 0);
        func_09ABAEF0_game_task(self);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            func_09B0FF38_game_task(self);
        }
        break;
    }
}
