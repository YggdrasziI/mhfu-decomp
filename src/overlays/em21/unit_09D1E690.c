/* func_09D1E690_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5520(char *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09D1E3D8_em21(char *self);

void func_09D1E690_em21(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        func_09D1E460_em21(self, 0, 0);
        *(s32 *)(self + 0x410) &= ~2;
        if (*(u16 *)(self + 0x324) != 0x3E9) {
            func_09AC5520(self, 0x3E9, 0, 0, 0);
        }
        if (*(u16 *)(self + 0x326) != 0x4B1) {
            func_09AC5520(self, 0x4B1, 0, 0, 1);
        }
        if (*(u16 *)(self + 0x328) != 0x579) {
            func_09AC5520(self, 0x579, 0, 0, 2);
        }
        break;
    case 1:
        if (*(u8 *)(self + 0x6DB) != 0) {
            if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
                (*(u8 *)(self + 0x1D5))++;
                func_09D1E3D8_em21(self);
            }
        }
        break;
    }
}
