/* unit_09D224F8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D224F8_em15.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern u8 func_09AD9B50(char *, u16, s32);
extern void func_09D1E500_em15(char *, s32);
extern void func_09D1EC70_em15(char *);

void func_09D224F8_em15(char *p) {
    char *q = p + 0x790;
    s32 done;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xF, 0, 0);
        *(s32 *)(q + 0x34) = 0x100;
        *(u16 *)(q + 0x14) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(u16 *)(q + 0x14) = *(u16 *)(q + 0x14) - *(s32 *)(p + 0x1F4);
        *(s32 *)(p + 0x414) = 300;
        break;
    case 1:
        func_09D1E500_em15(p, 1);
        done = func_09AD9B50(p, *(u16 *)(q + 0x34), 1);
        if (--*(s32 *)(p + 0x414) <= 0 || done != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EC70_em15(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
