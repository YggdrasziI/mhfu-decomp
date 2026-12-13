/* unit_09D216C8: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D216C8_em14.
 * Same code as func_09D20038_em02 (src/overlays/em02/unit_09D20038.c) with other symbols.
 */
/* func_09D216C8_em14 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09D2AFBC_em14[];

extern void func_08865A9C(char *, s32);
extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_09D1FAB0_em14(char *);

void func_09D216C8_em14(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AD9DD0(p, D_09D2AFBC_em14);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2AFBC_em14) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09D1FAB0_em14(p);
        }
        break;
    }
}
