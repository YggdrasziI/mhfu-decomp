/* func_09D1F1C8_em20 (em20.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1C5D0_em20(char *);

void func_09D1F1C8_em20(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x68, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
            *(s32 *)(p + 0x414) = 1;
        }
        *(s32 *)(p + 0x414) -= 1;
        if (*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x65, 0, 0);
        }
        break;
    case 2:
        if (!(u8)((*(u16 *)(p + 0xBC) & 1) != 0)) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
