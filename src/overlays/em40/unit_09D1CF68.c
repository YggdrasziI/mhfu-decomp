/* unit_09D1CF68: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CF68_em40.
 * Same code as func_09B1F510_game_task (src/overlays/game_task/unit_09B1F510.c) with other symbols and constants.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1CDC8_em40(char *);

void func_09D1CF68_em40(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        if (*(u16 *)(p + 0x322) & 1) {
            func_09AC5228(p, 0x50, 0, 0);
        } else {
            func_09AC5228(p, 0x51, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1CDC8_em40(p);
        }
        break;
    }
}
