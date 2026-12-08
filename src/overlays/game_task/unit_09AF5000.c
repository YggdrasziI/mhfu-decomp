/* unit_09AF5000: 0x09AF5000-0x09AF5070, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF5000_game_task.
 */

/* func_09AF5000_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *);

void func_09AF5000_game_task(char *o) {
    u8 st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task(o, 0x3F, 0, 0);
        break;
    case 1:
        if ((u8) ((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09AF4288_game_task(o);
        }
        break;
    }
}
