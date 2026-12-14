/* unit_09D27BC0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27BC0_em17.
 * Same code as func_09D2D310_em01 (src/overlays/em01/unit_09D2D310.c) with other symbols and constants.
 */
/* func_09D27BC0_em17 (em01.ovl, ULES01213): returns 0 when the
 * (0x298, 0x299) state is (4, 12/13/17/18/19/20), when the byte at 0x280
 * is 2 or when the signed byte at 0x579 is set; 1 otherwise. */

int func_09D27BC0_em17(char *self) {
    if (!((*(unsigned char *)(self + 0x298) == 4 && *(unsigned char *)(self + 0x299) == 12) ||
        (*(unsigned char *)(self + 0x298) == 4 && *(unsigned char *)(self + 0x299) == 13) ||
        (*(unsigned char *)(self + 0x298) == 4 && *(unsigned char *)(self + 0x299) == 17) ||
        (*(unsigned char *)(self + 0x298) == 4 && *(unsigned char *)(self + 0x299) == 18) ||
        (*(unsigned char *)(self + 0x298) == 4 && *(unsigned char *)(self + 0x299) == 19) ||
        (*(unsigned char *)(self + 0x298) == 4 && *(unsigned char *)(self + 0x299) == 20) ||
        *(unsigned char *)(self + 0x280) == 2 || *(signed char *)(self + 0x579) != 0)) {
        return 1;
    }
    return 0;
}
