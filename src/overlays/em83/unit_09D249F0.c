/* unit_09D249F0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D249F0_em83.
 */
/* func_09D249F0_em83 (em83.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09ABAEF0(char *);
extern void func_08865E40(char *);
extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09D1E850_em83(char *, s32);

void func_09D249F0_em83(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x410) &= ~2;
        func_09D1E958_em83(self, 0, 0);
        func_09AC5228(self, 0x79, 0xC, 0);
        func_09ABAEF0(self);
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5228(self, 0x7C, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09D1E850_em83(self, 0);
            *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
            *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
            func_08865E40(self);
        }
        break;
    }
}
