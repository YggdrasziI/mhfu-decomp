/* unit_09D22D28: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22D28_em83.
 */
/*
 * func_09D22D28_em83: two-step state at +0x1D5. Step 0 calls
 * func_09D1E958_em83(p, 0, 0), clears bit 1 of +0x410, then calls
 * func_09AC5228(p, 0x8F, 0, 0) and func_08865CEC(p, 0); step 1 waits for bit 0
 * of +0xFC to clear, then calls func_09D1E850_em83(p, 0).
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_08865CEC(char *, s16);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09D1E850_em83(char *, s32);

void func_09D22D28_em83(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09D1E958_em83(p, 0, 0);
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x8F, 0, 0);
        func_08865CEC(p, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E850_em83(p, 0);
        }
        break;
    }
}
