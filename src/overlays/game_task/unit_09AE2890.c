/* func_09AE2890_game_task (game_task.ovl, ULES01213) */

typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ABAEF0_game_task(char *);
extern void func_09AE0AD0_game_task(char *);

void func_09AE2890_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 0;
        func_09AC5228_game_task(self, 0x47, 0, 0);
        func_09ABAEF0_game_task(self);
        break;
    case 1:
        if (--*(s32 *)(self + 0x414) <= 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5228_game_task(self, 0x48, 0, 0);
            *(s32 *)(self + 0x1F4) += 0x8000;
        }
        break;
    case 2:
        if ((u8) ((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            func_09AE0AD0_game_task(self);
        }
        break;
    }
}
