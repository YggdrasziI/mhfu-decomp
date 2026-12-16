/* unit_09D1D718: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D718_em82.
 * Same code as func_09D1ED38_em17 (src/overlays/em17/unit_09D1ED38.c) with other symbols.
 */
/* func_09D1D718_em82 (em17.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1D140_em82(char *);
extern void func_09D1ED58_em82(char *, s32);
extern void func_09D2C9D0_em82(char *, s32, s32, s32, u8);

void func_09D1D718_em82(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 0;
        *(s32 *)(self + 0x410) &= ~2;
        func_09AC5228(self, 0x19, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xFC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1D140_em82(self);
        }
        break;
    }
    func_09D1ED58_em82(self, 0);
    func_09D1ED58_em82(self, 2);
    func_09D2C9D0_em82(self, 0x20, 0x20, 0x23, 1);
    func_09D2C9D0_em82(self, 0xA0, 0x17, 0x23, 1);
}
