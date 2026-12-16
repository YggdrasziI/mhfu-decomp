/* func_09D23018_em20 (em20.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09ABAEF0(char *);
extern void func_09D1C5D0_em20(char *);

void func_09D23018_em20(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 0;
        *(s32 *)(self + 0x410) &= ~2;
        func_09AC5228(self, 0x6D, 0, 0);
        *(u8 *)(self + 0x4B6) = 0;
        *(u8 *)(self + 0x4B5) = 0;
        func_09ABAEF0(self);
        *(u8 *)(self + 0x523) = 1;
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xFC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1C5D0_em20(self);
        }
        break;
    }
}
