/* unit_09AEA9E8: 0x09AEA9E8-0x09AEAA88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA9E8_game_task.
 */

/* func_09AEA9E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_09AD9A10_game_task(char *p, s32 arg1, u8 flags);
extern void func_09AE93A8_game_task(char *);

void func_09AEA9E8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 10, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10_game_task(p, 0x40, 0) == 1) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_09AE93A8_game_task(p);
        }
        break;
    }
}
