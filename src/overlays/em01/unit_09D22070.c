/* unit_09D22070: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22070_em01.
 * Same code as func_09D1CBC8_em01 (src/overlays/em01/unit_09D1CBC8.c) with other symbols and constants.
 */
/* func_09D22070_em01 (em01.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D22070_em01(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x11, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x80, 1) == 1) {
            *(s32 *)(p + 0x414) = 1;
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
