/* func_09D1C6B0_em55 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_08864348(char *, s32, float);
extern void func_09AC5228(char *self, s32 idx, s32 a2, s32 a3);
extern void func_09D1B0F0_em55(char *self);
extern void func_09D20B08_em55(char *self);
extern void func_09D20400_em55(char *self, s32 a1);

void func_09D1C6B0_em55(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x410) &= ~2;
        *(u8 *)(self + 0x280) = 0;
        func_09AC5228(self, 0x29, 0, 0);
        break;
    case 1:
        if (func_08864348(self + 0x80, 0, 200.0f)) {
            func_09D20B08_em55(self);
            func_09D20400_em55(self, 1);
        }
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1B0F0_em55(self);
        }
        break;
    }
}
