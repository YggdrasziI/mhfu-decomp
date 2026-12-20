/* unit_09D2BA98: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2BA98_em75.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern s32 func_09AD9B50(char *, u16, u8);
extern void func_09D26230_em75(char *, u8);
extern void func_09D3D158_em75(char *, s32);

void func_09D2BA98_em75(char *p, s32 arg1) {
    char *s = p + 0x790;
    s32 r;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        if (*(u16 *)(p + 0x324) != 0x3F7) {
            func_09AC5228(p, 0xF, 0, 0);
        }
        *(s32 *)(s + 0x54) = 0x180;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(p + 0x414) = 0x96;
        break;
    case 1:
        func_09D3D158_em75(p, 1);
        r = (u8)func_09AD9B50(p, *(u16 *)(s + 0x54), 1);
        if (arg1 == 1) {
            r = 0;
            *(f32 *)(p + 0x204) += (1000.0f + *(f32 *)(p + 0x5D4) - *(f32 *)(p + 0x204)) / (f32)*(s32 *)(p + 0x414);
        }
        if (--*(s32 *)(p + 0x414) <= 0 || r != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26230_em75(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
