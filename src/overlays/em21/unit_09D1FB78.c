/* func_09D1FB78_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern char D_09D2B8AC_em21[];

extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09D1E418_em21(char *);

void func_09D1FB78_em21(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u32 *)(p + 0x410) &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_09AD9DD0(p, D_09D2B8AC_em21);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D2B8AC_em21) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E418_em21(p);
        }
        break;
    }
}
