/* unit_09D1ECF8: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ECF8_em20.
 */
/*
 * func_09D1ECF8_em20: increments the byte counter at +0x1D5, then tail-calls
 * func_09D1C5D0_em20 with the same object.
 */
typedef unsigned char u8;

extern void func_09D1C5D0_em20(char *);

void func_09D1ECF8_em20(char *p) {
    *(u8 *)(p + 0x1D5) += 1;
    func_09D1C5D0_em20(p);
}
