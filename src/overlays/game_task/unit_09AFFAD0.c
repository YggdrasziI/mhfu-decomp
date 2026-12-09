/* unit_09AFFAD0: 0x09AFFAD0-0x09AFFB98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFFAD0_game_task.
 */

/* func_09AFFAD0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B049F0_game_task(char *);

void func_09AFFAD0_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        *(s32 *)(self + 0x414) = 0;
        if (*(u16 *)(self + 0x324) != 0x3EA) {
            func_09AC5228_game_task(self, 2, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            func_09AC5228_game_task(self, 7, 0, 0);
            *(u8 *)(self + 0x1D5) += 1;
            *(s32 *)(self + 0x414) = 0;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            func_09B049F0_game_task(self);
        }
        break;
    }
}
