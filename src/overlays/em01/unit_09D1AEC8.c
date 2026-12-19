/* unit_09D1AEC8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AEC8_em01.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern s32 func_08864408(char *, s32, f32);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D1AEC8_em01(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x36, 0, 0);
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        break;
    case 1:
        if ((u16)((u16)(*(u16 *)(p + 0x76A) - *(u16 *)(p + 0x1F4)) + 0x200) < 0x400U) {
            *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
        }
        if (func_08864408(p + 0x80, 0, 60.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
