/* unit_09AFFF50: 0x09AFFF50-0x09AFFFC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFFF50_game_task.
 */

/* func_09AFFF50_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B049F0_game_task(char *);

void func_09AFFF50_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        func_09AC5228_game_task(self, 0x1E, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09B049F0_game_task(self);
        }
        break;
    }
}
