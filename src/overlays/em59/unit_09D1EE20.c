/* unit_09D1EE20: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EE20_em59.
 * Same code as func_09AE9E08_game_task (src/overlays/game_task/unit_09AE9E08.c) with other symbols and constants.
 */
/* func_09D1EE20_em59 (em59.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1DFA8_em59(char *p);

void func_09D1EE20_em59(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228(p, 0x46, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
