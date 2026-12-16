/* func_09D1CDF8_em55 (ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1B0F0_em55(char *self);

void func_09D1CDF8_em55(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228(o, 0x34, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(o + 0x414) = 900;
            *(u8 *)(o + 0x280) = 1;
            func_09AC5228(o, 0x35, 0, 0);
        }
        break;
    case 2:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 1;
            func_09AC5228(o, 0x36, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1B0F0_em55(o);
        }
        break;
    }
}
