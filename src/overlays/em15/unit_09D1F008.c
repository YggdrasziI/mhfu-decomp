/* unit_09D1F008: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F008_em15.
 * Same code as the start of func_09D1F2D0_em17 (src/overlays/em17/unit_09D1F2D0.c) with other symbols and constants.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1EBE8_em15(char *);

void func_09D1F008_em15(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 0;
        *(s32 *)(self + 0x410) &= ~2;
        func_09AC5228(self, 0x66, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xFC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1EBE8_em15(self);
        }
        break;
    }
}
