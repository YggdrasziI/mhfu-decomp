/* unit_09D24048: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24048_em01.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D24048_em01(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x11, 0, 0);
        break;
    case 1:
        func_09AD9A10(p, 0x40, 1);
        if (*(f32 *)(p + 0x76C) <= 500.0f) {
            *(s32 *)(p + 0x414) = 1;
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 9, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
