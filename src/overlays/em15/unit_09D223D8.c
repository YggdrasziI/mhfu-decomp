/* unit_09D223D8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D223D8_em15.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1EC70_em15(char *);

void func_09D223D8_em15(char *p) {
    char *q = p + 0x790;
    Vec v; /* passed without being written, as in the original */

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xF, 0, 0);
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x28) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 20.0f;
        break;
    case 1:
        *(s32 *)(q + 0x24) = func_09AC8AF0(p, p + 0x200, (char *)&v);
        func_09AC8CF8(p, q + 0x20);
        if (--*(s32 *)(p + 0x414) <= 0 || *(f32 *)(p + 0x204) > 3000.0f + *(f32 *)(p + 0x5D4)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D1EC70_em15(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
