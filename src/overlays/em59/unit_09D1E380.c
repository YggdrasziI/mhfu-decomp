/* unit_09D1E380: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E380_em59.
 */
/* func_09D1E380_em59: state +0x1D5: starts an action, waits for bit 0 of +0xBC to
 * clear, then for +0x6DB, and ends with func_09D1DFA8_em59. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1DFA8_em59(char *);

void func_09D1E380_em59(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) |= 2;
        func_09AC5228(p, 1, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        (*(u8 *)(p + 0x1D5))++;
    case 2:
        if ((s32)(*(u8 *)(p + 0x6DB) != 0) != 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
