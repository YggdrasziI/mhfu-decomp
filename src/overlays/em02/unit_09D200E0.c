/* func_09D200E0_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern s32 func_08864408(f32, char *, s32);
extern void func_08865A9C(char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09D1FA78_em02(char *);

void func_09D200E0_em02(char *p) {
    char *s = p + 0x790;
    u16 d;
    u32 step;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        *(u16 *)(s + 0x14) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        d = *(u16 *)(s + 0x14) - *(s32 *)(p + 0x1F4);
        if (d <= 0x2000U || d >= 0xE000U) {
            func_09AC5228(p, 6, 0, 0);
        } else if (d >= 0x8000U) {
            func_09AC5228(p, 3, 0, 0);
        } else {
            func_09AC5228(p, 4, 0, 0);
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) != 0) {
            break;
        }
        if ((u8)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09D1FA78_em02(p);
        } else if (*(u16 *)(p + 0x324) == 0x3EE) {
            step = *(f32 *)(p + 0x4B0) * 91.0f;
            d = *(u16 *)(s + 0x14) - (u16)*(s32 *)(p + 0x1F4);
            if ((u16)(d + step) < step * 2) {
                *(s32 *)(p + 0x1F4) = *(u16 *)(s + 0x14);
            } else if (d < 0x8000U) {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) + step);
            } else {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) - step);
            }
        } else if ((u8)func_08864408(89.0f, p + 0x80, 0) == 0) {
            step = *(f32 *)(p + 0x4B0) * 372.0f;
            d = *(u16 *)(s + 0x14) - (u16)*(s32 *)(p + 0x1F4);
            if ((u16)(d + step) < step * 2) {
                *(s32 *)(p + 0x1F4) = *(u16 *)(s + 0x14);
            } else if (d < 0x8000U) {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) + step);
            } else {
                *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) - step);
            }
        }
        break;
    }
}
