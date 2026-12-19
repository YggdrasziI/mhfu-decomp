/* unit_09D1E720: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E720_em59.
 */
/* State machine on the byte at +0x1D5: state 0 starts animation 0x21, state 1
 * waits for bit 0 of +0xBC to clear. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1DFA8_em59(char *);

void func_09D1E720_em59(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x21, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
