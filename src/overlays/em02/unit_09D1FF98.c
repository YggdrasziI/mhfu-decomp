/* unit_09D1FF98: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FF98_em02.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1FA78_em02(char *p);

void func_09D1FF98_em02(char *p) {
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
            func_09D1FA78_em02(p);
        }
        break;
    }
}
