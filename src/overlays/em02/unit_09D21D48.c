/* func_09D21D48_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern s32 func_08864348(char *, s32, f32);
extern void func_09AC5228(char *, s32, s32, s32);
extern u8 func_09AD9B50(char *, u16, s32);
extern void func_09D1F928_em02(char *p, s32 a1, s32 a2);
extern void func_09D1F998_em02(char *p, s32 a1, s32 a2);
extern void func_09D1FAA0_em02(char *p, s32 a1);

void func_09D21D48_em02(char *p, u8 arg1) {
    char *q = p + 0x790;
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 2;
        *(u32 *)(p + 0x410) &= ~2;
        *(s32 *)(q + 0x54) = 0x100;
        func_09AC5228(p, 0x1F, 0, 0);
        *(s32 *)(p + 0x414) = 90;
        break;
    case 1:
        func_09AD9B50(p, *(u16 *)(q + 0x54), 2);
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x10, 0, 0);
        }
        break;
    case 2:
        func_09AD9B50(p, *(u16 *)(q + 0x54), 2);
        if (func_08864348(p + 0x80, 0, 30.0f) != 0) {
            func_09D1F928_em02(p, 0, 0);
            switch (arg1) {
            case 0:
                func_09D1F998_em02(p, 0x38E4, 0);
                break;
            case 1:
                func_09D1F998_em02(p, 0x2AAB, 0);
                break;
            case 2:
                func_09D1F998_em02(p, 0x1E94, 0);
                break;
            }
            *(s8 *)(q + 0x1A) -= 1;
        }
        if (*(s8 *)(q + 0x1A) <= 0) {
            if (func_08864348(p + 0x80, 0, 76.0f) != 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 10, 10, 30);
            }
        }
        if ((u8)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09AC5228(p, 0x10, 4, 0);
        }
        break;
    case 3:
        if ((u8)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1FAA0_em02(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
