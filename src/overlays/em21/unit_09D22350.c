/* func_09D22350_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09D1E418_em21(char *);

void func_09D22350_em21(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E460_em21(p, 4, 0);
        *(u8 *)(p + 0x4B6) = 2;
        func_09AC5228(p, 0x83, 0, 0);
        break;
    case 1:
        *(u8 *)(p + 0x4B6) = 2;
        if ((u8) ((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x4B6) = 0;
            func_09D1E418_em21(p);
        }
        break;
    }
}
