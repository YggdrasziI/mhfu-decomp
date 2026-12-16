typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_08A62C7C;
extern char *D_089CBBE4;

extern void func_09AC92B0(char *p, s32 a, s32 b);
extern void func_09AC5228(char *p, s32 idx, s32 a2, s32 a3);
extern void func_0886AB7C(char *, char *);
extern void func_08813B34(char *);
extern void func_09D1AD68_em55(char *self);
extern void func_09D1AE80_em55(char *self);
extern void func_09D1AF20_em55(char *self);
extern void func_09D1B0F0_em55(char *self);

void func_09D1D498_em55(char *self) {
    *(u16 *)(self + 0x2BA) = 5;
    func_09AC92B0(self, 0, 0);
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 0;
        func_09AC5228(self, 0x3B, 0, 0);
        func_0886AB7C(D_08A62C7C, self);
        func_08813B34(D_089CBBE4);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            *(u8 *)(self + 0x280) = 3;
            func_09D1AD68_em55(self);
            *(s32 *)(self + 0x410) &= ~1;
        }
        break;
    case 2:
        func_09D1AE80_em55(self);
        break;
    case 0x63:
        (*(u8 *)(self + 0x1D5))++;
        *(u16 *)(self + 0x2E4) = 0x3415;
        func_09D1AF20_em55(self);
        func_09D1B0F0_em55(self);
        break;
    }
}
