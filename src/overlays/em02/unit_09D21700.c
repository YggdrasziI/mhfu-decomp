/* func_09D21700_em02 (em02.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s8 *D_09D29F8C_em02;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1F108_em02(char *p, s32 a1);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_09D1F3D0_em02(char *p);
extern void func_08865E40(char *);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1FA08_em02(char *p, s32 a);
extern void func_09D1FAA0_em02(char *p, s32 a1);

void func_09D21700_em02(char *o) {
    char *p = o + 0x790;
    s32 n;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(u32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x21, 0, 0);
        func_09D1F108_em02(o, 3);
        break;
    case 1:
        if (func_08864348(o + 0x80, 0, 70.0f)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 2;
            func_09D1F3D0_em02(o);
        }
        break;
    case 2:
        func_09D1F3D0_em02(o);
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_08865E40(o);
            *(f32 *)(o + 0x244) = 20.0f;
            func_09AC5228(o, 10, 0, 0);
            *(s32 *)(o + 0x414) = 0;
            *(u8 *)(o + 0x1D6) = 0;
        }
        break;
    case 3:
        *(s32 *)(p + 0x44) = func_09AC8AF0(o, o + 0x200, o + 0x200);
        func_09AC8CF8(o, p + 0x40);
        n = ++*(s32 *)(o + 0x414);
        switch (n) {
        case 1:
        case 40:
        case 80:
        case 120:
        case 160:
            func_09D1FA08_em02(o, D_09D29F8C_em02[*(u8 *)(o + 0x1D6)]);
            *(u8 *)(o + 0x1D6) += 1;
            break;
        }
        if (*(f32 *)(o + 0x204) >= 6000.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            func_08865E40(o);
            func_09D1FAA0_em02(o, 0);
        }
        break;
    }
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}
