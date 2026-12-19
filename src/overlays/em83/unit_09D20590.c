/* unit_09D20590: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20590_em83.
 */
/* func_09D20590_em83: sets the byte at +0x4C0 to 2 when a1 is 1, then runs
 * the byte state at +0x1D5. State 0 advances, clears bit 1 of the word at
 * +0x410, calls func_09D1E958_em83(p, 4, 0) and starts D_09D2EA74_em83 with
 * func_09AD9DD0; state 1, once func_09AD9DE0 returns 1, advances and calls
 * func_09D1E8D0_em83(p, a1). */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern char D_09D2EA74_em83[];

extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09D1E8D0_em83(char *, s32);

void func_09D20590_em83(char *p, s32 a1) {
    u8 s;

    if (a1 == 1) {
        *(u8 *)(p + 0x4C0) = 2;
    }
    s = *(u8 *)(p + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u32 *)(p + 0x410) &= ~2;
        func_09D1E958_em83(p, 4, 0);
        func_09AD9DD0(p, D_09D2EA74_em83);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2EA74_em83) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E8D0_em83(p, a1);
        }
        break;
    }
}
