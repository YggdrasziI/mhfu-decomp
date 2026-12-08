/* unit_09AF4D90: 0x09AF4D90-0x09AF4E20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4D90_game_task.
 */

/* func_09AF4D90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ACC558_game_task(char *p);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *p);

void func_09AF4D90_game_task(char *p) {
    *(u8 *)(p + 0x4B6) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ACC558_game_task(p);
        func_09AC5228_game_task(p, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x4B6) = 0;
            func_09AF4288_game_task(p);
        }
        break;
    }
}
