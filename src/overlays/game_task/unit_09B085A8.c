/* unit_09B085A8: 0x09B085A8-0x09B08628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B085A8_game_task.
 */

/* func_09B085A8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ACC7B8_game_task(char *p);
extern void func_09B0DDC8_game_task(char *);

void func_09B085A8_game_task(char *p, s32 arg1) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09AC5228_game_task(p, 11, 0, 0);
        func_09ACC7B8_game_task(p);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B0DDC8_game_task(p);
        }
        break;
    }
}
