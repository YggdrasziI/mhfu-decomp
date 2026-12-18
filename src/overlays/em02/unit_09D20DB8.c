/* func_09D20DB8_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, Vec *);
extern void func_09AC8CF8(char *, char *);
extern void func_08865E40(char *);
extern void func_09D1FAA0_em02(char *, s32);

void func_09D20DB8_em02(char *p) {
    char *s = p + 0x790;
    Vec v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(s + 0x54) = 0x100;
        func_09AC5228(p, 10, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x48) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = -10.0f;
        break;
    case 1:
        *(s32 *)(s + 0x44) = func_09AC8AF0(p, p + 0x200, &v);
        func_09AC8CF8(p, s + 0x40);
        if (--*(s32 *)(p + 0x414) <= 0 ||
            *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC) + 500.0f) {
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
