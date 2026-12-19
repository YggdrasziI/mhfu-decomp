/* unit_09D1EBA0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EBA0_em83.
 */
/*
 * func_09D1EBA0_em83: three-step state at +0x1D5. Step 0 clears bit 1 of
 * +0x410 and calls func_09AC5228(p, 0x19, 0, 0); steps 1 and 2 wait for bit 0
 * of +0xBC to clear, then call func_09AC5228(p, 1, 0, 0x5C) and
 * func_09D1E850_em83(p, 0).
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09D1E850_em83(char *, s32);

void func_09D1EBA0_em83(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09D1E958_em83(p, 0, 0);
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x19, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 1, 0, 0x5C);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E850_em83(p, 0);
        }
        break;
    }
}
