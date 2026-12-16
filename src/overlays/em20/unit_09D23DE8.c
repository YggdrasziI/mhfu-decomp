typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09B64908(s32, char *, s32);
extern void func_09D1C5D0_em20(char *, s32);
extern s32 D_09C18FD0;

void func_09D23DE8_em20(char *o) {
    u8 st;

    st = *(u8 *)(o + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u8 *)(o + 0x280) = 0;
        *(u32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x11, 0, 0);
        break;
    case 1:
        if (*(u8 *)(o + 0x637) != 0) {
            func_09AD9A10(o, 0x40, 1);
            if (*(f32 *)(o + 0x76C) <= 500.0f) {
                *(s32 *)(o + 0x414) = 1;
            }
        }
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x5B, 0, 0);
            func_09B64908(D_09C18FD0, o, 0x24);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09AC5228(o, 0x63, 0, 2);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = st + 1;
            func_09D1C5D0_em20(o, st);
        }
        break;
    }
}
