/* unit_09D1FC20: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FC20_em83.
 * Same shape as func_09D20038_em02 (src/overlays/em02/unit_09D20038.c).
 */
/* func_09D1FC20_em83 (em83.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09D2EA58_em83[];

extern void func_08865A9C(char *, s32);
extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09D1E850_em83(char *, s32);

void func_09D1FC20_em83(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u32 *)(p + 0x410) &= ~2;
        func_09D1E958_em83(p, 0, 0);
        func_09AD9DD0(p, D_09D2EA58_em83);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2EA58_em83) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09D1E850_em83(p, 0);
        }
        break;
    }
}
