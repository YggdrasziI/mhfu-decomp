/* unit_09D252B8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D252B8_em59.
 */
/* func_09D252B8_em59: for the slot index 0, calls func_09AD76E8(p, 0) if the
 * slot count at +0x582 is positive and bit 5 of the flag byte at +0x3B0 is
 * set. Offsets are raw. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;

extern void func_09AD76E8(char *p, u16 n);

void func_09D252B8_em59(char *p, s8 i) {
    switch (i) {
    case 0:
        if (((u8 *)(p + 0x582))[i * 8] > 0 && (((u8 *)(p + 0x3B0))[i] & 0x20)) {
            func_09AD76E8(p, 0);
        }
        break;
    }
}
