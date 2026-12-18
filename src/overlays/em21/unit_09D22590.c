/* func_09D22590_em21 (em21.ovl, ULES01213) */
/* State machine on the u8 at +0x1D5. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865CEC(char *, s16);
extern void func_09D1E3D8_em21(char *);

void func_09D22590_em21(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09D1E460_em21(p, 0, 0);
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2B, 0, 0);
        func_08865CEC(p, 0);
        break;
    case 1:
        *(s32 *)(p + 0x1F4) -= 0x200;
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2B, 0, 0);
        }
        break;
    case 2:
        *(s32 *)(p + 0x1F4) -= 0x200;
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E3D8_em21(p);
        }
        break;
    }
}
