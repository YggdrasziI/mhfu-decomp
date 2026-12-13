/* unit_09D26C68: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26C68_em14.
 * Same code as func_09AF10B0_game_task (src/overlays/game_task/unit_09AF10B0.c) with other symbols.
 */
/* func_09D26C68_em14 (em14.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09D26260_em14(char *p);

void func_09D26C68_em14(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0x10:
        func_09D26260_em14(p);
        break;
    }
}
