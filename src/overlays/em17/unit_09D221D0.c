/* unit_09D221D0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D221D0_em17.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09AD9B50(char *, u16, s32);
extern void func_09D1E1C8_em17(char *, s32);
extern void func_09D1E7F8_em17(char *);

void func_09D221D0_em17(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xF, 0, 0);
        *(s32 *)(q + 0x54) = 0x100;
        *(u16 *)(q + 0x14) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(u16 *)(q + 0x14) = *(u16 *)(q + 0x14) - *(s32 *)(p + 0x1F4);
        *(u8 *)(q + 0x18) = 0;
        *(s32 *)(p + 0x414) = 0x96;
        break;
    case 1:
        func_09D1E1C8_em17(p, 1);
        func_09AD9B50(p, *(u16 *)(q + 0x54), 1);
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7F8_em17(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
