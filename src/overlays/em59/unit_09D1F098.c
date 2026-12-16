/* unit_09D1F098: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F098_em59.
 * Same code as func_09D1FF98_em02 (src/overlays/em02/unit_09D1FF98.c) with other symbols.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1DFA8_em59(char *p);

void func_09D1F098_em59(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 2, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
