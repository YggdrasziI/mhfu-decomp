/* unit_09D21448: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21448_em58.
 */
/* em58 0x09D21448: returns 1 when the halfword at +0x324 is 0x3F6 or 0x42A,
 * 0 otherwise. */
typedef unsigned short u16;
typedef signed int s32;

s32 func_09D21448_em58(char *p) {
    u16 v = *(u16 *)(p + 0x324);

    if (v == 0x3F6 || v == 0x42A) {
        return 1;
    }
    return 0;
}
