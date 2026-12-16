/* unit_09D21638: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21638_em07.
 */
/* func_09D21638_em07 (em07.ovl, ULES01213) */
typedef unsigned char u8;

void func_09D21638_em07(char *p, u8 v) {
    u8 *q = (u8 *)(p + 0x790);
    if (*(u8 *)(p + 0x6DB) != 0) {
        *q = v;
    }
}
