/* unit_09AF4A20: 0x09AF4A20-0x09AF4A98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4A20_game_task.
 */

/* func_09AF4A20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *);

void func_09AF4A20_game_task(char *arg0) {
    switch (*(u8 *)(arg0 + 0x1D5)) {
    case 0:
        *(u8 *)(arg0 + 0x1D5) += 1;
        *(s32 *)(arg0 + 0x414) = (*(u16 *)(arg0 + 0x322) & 0x3F) + 0x3C;
        func_09AC5228_game_task(arg0, 0x26, 0, 0);
        break;
    case 1:
        if (--*(s32 *)(arg0 + 0x414) <= 0) {
            func_09AF4288_game_task(arg0);
        }
        break;
    }
}
