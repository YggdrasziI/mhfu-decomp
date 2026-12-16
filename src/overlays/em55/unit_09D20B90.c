/* unit_09D20B90: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20B90_em55.
 * Same code as func_09D21638_em07 (src/overlays/em07/unit_09D21638.c) with other symbols.
 */
/* func_09D20B90_em55 (em07.ovl, ULES01213) */
typedef unsigned char u8;

void func_09D20B90_em55(char *p, u8 v) {
    u8 *q = (u8 *)(p + 0x790);
    if (*(u8 *)(p + 0x6DB) != 0) {
        *q = v;
    }
}
