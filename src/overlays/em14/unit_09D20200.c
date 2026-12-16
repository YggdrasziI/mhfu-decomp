/* func_09D20200_em14 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1FAB0_em14(char *);
extern void func_09D1FB88_em14(char *, s32);

void func_09D20200_em14(char *self) {
    u8 s = *(u8 *)(self + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(self + 0x1D5) = s + 1;
        *(u8 *)(self + 0x280) = 0;
        *(u32 *)(self + 0x410) &= ~2;
        func_09AC5228(self, 0x1A, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) = s + 1;
            func_09D1FAB0_em14(self);
        }
        break;
    }
    func_09D1FB88_em14(self, 0);
    func_09D1FB88_em14(self, 2);
}
