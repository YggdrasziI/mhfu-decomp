/* unit_09D20800: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20800_em15.
 * Same code as func_09D20038_em02 (src/overlays/em02/unit_09D20038.c) with other symbols.
 */
/* func_09D20800_em15 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09D2F708_em15[];

extern void func_08865A9C(char *, s32);
extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_09D1EBE8_em15(char *);

void func_09D20800_em15(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AD9DD0(p, D_09D2F708_em15);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2F708_em15) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
