/* unit_09D2B1B0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B1B0_em54.
 */

/* Dispatch on the byte at +0x299. */

typedef unsigned char u8;

extern void func_09D2A088_em54(char *p);
extern void func_09D2A2B0_em54(char *p);
extern void func_09D2A588_em54(char *p);

void func_09D2B1B0_em54(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D2A088_em54(p);
        break;
    case 1:
        func_09D2A088_em54(p);
        break;
    case 2:
        func_09D2A2B0_em54(p);
        break;
    case 3:
        func_09D2A588_em54(p);
        break;
    }
}
