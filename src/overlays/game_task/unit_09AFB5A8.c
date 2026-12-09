/* unit_09AFB5A8: 0x09AFB5A8-0x09AFB718, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFB5A8_game_task.
 */

/* func_09AFB5A8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CC438;
extern s32 D_09A4F0C4;

extern char *func_088DCEBC(s32, u8);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AFA0B8_game_task(char *);
extern void func_09AFAAB0_game_task(char *, s32, s32, s32);

void func_09AFB5A8_game_task(char *self, s32 mode) {
    char *sub = self + 0x7A0;
    char *pl = func_088DCEBC(D_09A4F0C4, *(u8 *)(D_089CC438 + 0x28));

    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
        switch (mode) {
        case 0:
            func_09AC5228_game_task(self, 0xB, 6, 0);
            break;
        case 1:
            func_09AC5228_game_task(self, 9, 4, 0);
            break;
        case 2:
            func_09AC5228_game_task(self, 10, 4, 0);
            break;
        }
        *(u8 *)(sub + 0x26) = 1;
        func_09AFA0B8_game_task(self);
        break;
    case 1:
        *(u8 *)(sub + 0x26) = 1;
        func_09AFA0B8_game_task(self);
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
            func_09AC5228_game_task(self, 1, 2, 0);
        }
        break;
    case 2:
        *(u8 *)(sub + 0x26) = 0;
        func_09AFA0B8_game_task(self);
        if (*(u8 *)(pl + 0x552) == 0) {
            func_09AFAAB0_game_task(self, 0, 2, 0);
        }
        break;
    }
}
