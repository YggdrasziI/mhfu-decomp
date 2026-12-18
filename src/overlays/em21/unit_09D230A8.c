/* func_09D230A8_em21 (em21.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09D1E3D8_em21(char *);

void func_09D230A8_em21(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        func_09D1E460_em21(p, 0, 0);
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x7B, 0, 0);
        break;
    case 1:
        if ((u8)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            *(u8 *)(p + 0x280) = 1;
            func_09AC5228(p, 0x7A, 0, 0);
        }
        break;
    case 2:
        func_09AD9A10(p, 0x40, 1);
        if ((u8)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228(p, 0x7C, 0, 0);
        }
        break;
    case 3:
        if ((u8)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1E3D8_em21(p);
        }
        break;
    }
}
