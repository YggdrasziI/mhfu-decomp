/* unit_09AEAA88: 0x09AEAA88-0x09AEAB20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEAA88_game_task.
 */

/* func_09AEAA88_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE93E8_game_task(char *p);

void func_09AEAA88_game_task(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228_game_task(p, 0x64, 0, 0);
        *(u8 *)(p + 0x280) = 4;
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) = s + 1;
                func_09AE93E8_game_task(p);
            }
        }
        break;
    }
}
