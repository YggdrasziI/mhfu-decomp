/* func_09D20838_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern u8 func_09AD9B50(char *, u16, s32);
extern void func_09D1F000_em02(char *p, s32 idx);
extern void func_09D1FAA0_em02(char *p, s32 a1);

void func_09D20838_em02(char *p, s32 arg1) {
    char *q = p + 0x790;
    u8 s = *(u8 *)(p + 0x1D5);
    s32 r;

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(q + 0x54) = 0x100;
        func_09AC5228(p, 10, 0, 0);
        *(u8 *)(q + 0x18) = 0;
        *(s32 *)(p + 0x414) = 300;
        if (arg1 != 0) {
            func_08865E40(p);
        }
        break;
    case 1:
        func_09D1F000_em02(p, 1);
        r = func_09AD9B50(p, *(u16 *)(q + 0x54), 1);
        if (--*(s32 *)(p + 0x414) <= 0 || r != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1FAA0_em02(p, 0);
        }
        break;
    case 2:
        func_09D1F000_em02(p, 1);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
