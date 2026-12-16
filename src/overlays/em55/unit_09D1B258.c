typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *p, s32 idx, s32 a2, s32 a3);
extern void func_09D1B0F0_em55(char *self);

void func_09D1B258_em55(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x410) &= ~2;
        *(u8 *)(self + 0x280) = 0;
        {
            u16 id = *(u16 *)(self + 0x324);
            if (id == 0x413 || id == 0x414 || id == 0x415 || (u32)(id - 0x406) < 2) {
                func_09AC5228(self, 0x1E, 0xC, 0);
            } else {
                func_09AC5228(self, 0x1E, 0, 0);
            }
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1B0F0_em55(self);
        }
        break;
    }
}
