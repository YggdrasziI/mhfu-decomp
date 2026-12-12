/* unit_09B1F510: 0x09B1F510-0x09B1F5B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1F510_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B27728_game_task(char *);

void func_09B1F510_game_task(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        if (*(u16 *)(p + 0x322) & 1) {
            func_09AC5228_game_task(p, 0x35, 0, 0);
        } else {
            func_09AC5228_game_task(p, 0x36, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09B27728_game_task(p);
        }
        break;
    }
}
