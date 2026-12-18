/* func_09D20EE8_em02 (em02.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1FAA0_em02(char *p, s32 a1);

void func_09D20EE8_em02(char *p) {
    char *s = p + 0x790;
    Vec v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(s + 0x54) = 0x100;
        func_09AC5228(p, 0xA, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 10.0f;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(s + 0x44) = func_09AC8AF0(p, (Vec *)(p + 0x200), &v);
        func_09AC8CF8(p, s + 0x40);
        if (*(f32 *)(p + 0x204) >= 6000.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D1FAA0_em02(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
