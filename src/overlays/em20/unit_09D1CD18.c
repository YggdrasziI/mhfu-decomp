/* unit_09D1CD18: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CD18_em20.
 * Same code as func_09D20038_em14 (src/overlays/em14/unit_09D20038.c) with other symbols and constants.
 */
/* func_09D1CD18_em20 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC5520(char *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09D1C5D0_em20(char *);
extern void func_09D1EA68_em20(char *, s32);
extern void func_09D2C570_em20(char *, s32, s32, s32, s32);

void func_09D1CD18_em20(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 0;
        *(s32 *)(self + 0x410) &= ~2;
        func_09AC5228(self, 0x18, 0, 0);
        func_09AC5520(self, 0x3E9, 10, 0, 0);
        func_09AC5520(self, 0x579, 10, 0, 2);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xFC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1C5D0_em20(self);
        }
        break;
    }
    func_09D1EA68_em20(self, 0);
    func_09D1EA68_em20(self, 2);
    func_09D2C570_em20(self, 0x20, 0x2F, 0x23, 1);
}
