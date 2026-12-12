/* unit_09B1FC60: 0x09B1FC60-0x09B1FCE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1FC60_game_task.
 */

/* func_09B1FC60_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC7378_game_task(char *, s32);
extern void func_09AC73B0_game_task(char *, s32);
extern void func_09B27728_game_task(char *);

void func_09B1FC60_game_task(char *e) {
    switch (*(u8 *)(e + 0x1D5)) {
    case 0:
        (*(u8 *)(e + 0x1D5))++;
        func_09AC7378_game_task(e, 0);
        func_09AC73B0_game_task(e, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(e + 0xBC) & 1) != 0) != 0) {
            break;
        }
        (*(u8 *)(e + 0x1D5))++;
        func_09B27728_game_task(e);
        break;
    }
}
