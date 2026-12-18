/* func_09D238E8_em02 (em02.ovl, ULES01213) */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern char *D_089CC438;

extern void func_09AD0918(char *p);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09ABAEF0(char *);
extern void func_09D1FA78_em02(char *);

void func_09D238E8_em02(char *p) {
    func_09AD0918(p);
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x1B, 0, 0);
        *(s32 *)(p + 0x414) = 0x78;
        func_09ABAEF0(p);
        *(u8 *)(D_089CC438 + 0x419) |= 2;
        *(u8 *)(p + 0x3CF) = 3;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x1C, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x3CF) = 0;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
