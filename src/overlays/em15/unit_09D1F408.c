/* unit_09D1F408: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F408_em15.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC5520(char *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_09ACB798(char *, s32, s32, s32, s32);
extern void func_09D1EBE8_em15(char *);
extern void func_09D1ECB0_em15(char *self, s32 i);

void func_09D1F408_em15(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 0;
        *(s32 *)(self + 0x410) &= ~2;
        func_09AC5228(self, 0x14, 0, 0);
        if (*(u16 *)(self + 0x324) != 0x3E9) {
            func_09AC5520(self, 0x3E9, 0xA, 0, 0);
        }
        if (*(u16 *)(self + 0x328) != 0x4B1) {
            func_09AC5520(self, 0x579, 0xA, 0, 2);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xFC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1EBE8_em15(self);
        }
        break;
    }
    func_09D1ECB0_em15(self, 0);
    func_09D1ECB0_em15(self, 2);
    func_09ACB798(self, 2, 0x20, 0x23, 1);
    func_09ACB798(self, 0x4A, 0x1F, 0x23, 1);
}
