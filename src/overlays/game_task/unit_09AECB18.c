/* unit_09AECB18: 0x09AECB18-0x09AECBB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECB18_game_task.
 */

/* func_09AECB18_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE93E8_game_task(char *p);

void func_09AECB18_game_task(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 4;
        *(u8 *)(p + 0x4B6) = 2;
        func_09AC5228_game_task(p, 0x83, 0, 0);
        break;
    case 1:
        *(u8 *)(p + 0x4B6) = 2;
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x4B6) = 0;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
