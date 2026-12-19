/* unit_09D1C9C0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C9C0_em01.
 * Same shape as func_09D214D8_em14 (src/overlays/em14/unit_09D214D8.c) with other symbols.
 */
/* func_09D1C9C0_em01 (em01.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09D35660_em01[];

extern void func_08865A9C(char *, s32);
extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D1C9C0_em01(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AD9DD0(p, D_09D35660_em01);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D35660_em01) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
