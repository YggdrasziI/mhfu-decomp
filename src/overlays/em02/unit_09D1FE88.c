/* func_09D1FE88_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1FA78_em02(char *);

void func_09D1FE88_em02(char *p) {
    *(u8 *)(p + 0x4B6) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 8, 0, 0);
        break;
    case 1:
        if ((u8) ((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x4B6) = 0;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
