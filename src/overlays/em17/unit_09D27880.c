/* unit_09D27880: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27880_em17.
 */
typedef unsigned char u8;

void func_09D26BB8_em17(char *self);

void func_09D27880_em17(char *self) {
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09D26BB8_em17(self);
        break;
    case 16:
        func_09D26BB8_em17(self);
        break;
    }
}
