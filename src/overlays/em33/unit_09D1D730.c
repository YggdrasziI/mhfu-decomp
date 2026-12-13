/* unit_09D1D730: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D730_em33.
 * Same code as func_09AE3530_game_task (src/overlays/game_task/unit_09AE3530.c) with other symbols.
 */
/* func_09D1D730_em33 (em33.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09D1D350_em33(char *p);
extern void func_09D1D560_em33(char *p);

void func_09D1D730_em33(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D1D350_em33(p);
        break;
    case 1:
        func_09D1D560_em33(p);
        break;
    }
}
