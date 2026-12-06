/* unit_09A9BFD8: 0x09A9BFD8-0x09A9C060, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9BFD8_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_089CC438;
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern void func_09AA95D0_game_task(char *);

void func_09A9BFD8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            func_09AA95D0_game_task(p);
        }
        break;
    case 1:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task(p, 0, 8, 0);
        }
        break;
    }
}
