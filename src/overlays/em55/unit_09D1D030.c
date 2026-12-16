/* func_09D1D030_em55 (em55.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09ABAEF0(char *);
extern void func_09D1B0F0_em55(char *self);

void func_09D1D030_em55(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228(p, 0x31, 0, 0);
        func_09ABAEF0(p);
        break;
    case 1:
        if ((u8) ((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            *(u8 *)(p + 0x280) = 1;
            func_09AC5228(p, 0x34, 0, 0x52);
        }
        break;
    case 2:
        if ((u8) ((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            *(s32 *)(p + 0x414) = 0x384;
            *(u8 *)(p + 0x280) = 1;
            func_09AC5228(p, 0x35, 0, 0);
        }
        break;
    case 3:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 1;
            func_09AC5228(p, 0x36, 0, 0);
        }
        break;
    case 4:
        if ((u8) ((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
