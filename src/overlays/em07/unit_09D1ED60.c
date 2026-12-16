/* func_09D1ED60_em07 (em07.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *self, s32 idx, s32 a2, s32 a3);
extern void func_09D1EC00_em07(char *self);

void func_09D1ED60_em07(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x410) &= ~2;
        *(u8 *)(self + 0x280) = 1;
        func_09AC5228(self, 6, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5228(self, 7, 0, 0);
        }
        break;
    case 2:
        *(u8 *)(self + 0x480) = 5;
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            *(u8 *)(self + 0x480) = 0;
            func_09D1EC00_em07(self);
        }
        break;
    }
}
