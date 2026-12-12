/* unit_09B39508: 0x09B39508-0x09B39580, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B39508_game_task.
 */

/* func_09B39508_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B31A10_game_task(char *p, s32 a1, s32 a2);

void func_09B39508_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x55, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        (*(u8 *)(p + 0x1D5))++;
        func_09B31A10_game_task(p, 0, 0);
        break;
    }
}
