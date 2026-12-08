/* unit_09AE11A0: 0x09AE11A0-0x09AE1238, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE11A0_game_task.
 */

/* func_09AE11A0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE0AD0_game_task(char *);

void func_09AE11A0_game_task(char *p) {
    *(u8 *)(p + 0x4C0) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x48, 0, 0);
        *(u8 *)(p + 0x523) = 1;
        *(s32 *)(p + 0x1F4) += 0x8000;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09AE0AD0_game_task(p);
        }
        break;
    }
}
