/* unit_09D1E6D8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E6D8_em40.
 * Same code as func_09D20038_em02 (src/overlays/em02/unit_09D20038.c) with other symbols.
 */
/* func_09D1E6D8_em40 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09D38E1C_em40[];

extern void func_08865A9C(char *, s32);
extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_09D1CDC8_em40(char *);

void func_09D1E6D8_em40(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AD9DD0(p, D_09D38E1C_em40);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D38E1C_em40) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09D1CDC8_em40(p);
        }
        break;
    }
}
