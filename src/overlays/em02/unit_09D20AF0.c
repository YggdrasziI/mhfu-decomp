/* func_09D20AF0_em02 (em02.ovl, ULES01213) */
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
extern void func_09D1FAA0_em02(char *, s32);

void func_09D20AF0_em02(char *o) {
    char *p = o + 0x790;
    Vec v;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 2;
        *(s32 *)(p + 0x54) = 0x100;
        func_09AC5228(o, 10, 0, 0);
        *(u8 *)(p + 0x18) = 0;
        *(s32 *)(p + 0x40) = 0;
        *(s32 *)(p + 0x48) = 0;
        func_08865E40(o);
        *(s32 *)(o + 0x244) = 0x41200000;
        break;
    case 1:
        *(s32 *)(p + 0x44) = func_09AC8AF0(o, o + 0x200, (char *)&v);
        func_09AC8CF8(o, p + 0x40);
        if (--*(s32 *)(o + 0x414) <= 0 || *(f32 *)(o + 0x204) > *(f32 *)(o + 0x5D4) + 1500.0f) {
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
