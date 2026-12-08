/* unit_09AEAB20: 0x09AEAB20-0x09AEABB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEAB20_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE93E8_game_task(char *);

void func_09AEAB20_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 4;
        func_09AC5228_game_task(p, 0x6D, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AE93E8_game_task(p);
            }
        }
        break;
    }
}
