/* func_09D1F310_em07 (em07.ovl, ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern u16 func_09AC8AF0(char *p, char *a, char *b);
extern void func_08865A64(char *, s32);
extern void func_08865A9C(char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
extern void func_09D1EC00_em07(char *self);

void func_09D1F310_em07(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);
    u32 d;

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 1;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        d = (u16)(*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4));
        if (d <= 0x11C7U || d >= 0xEE39U) {
            func_08865A64(p, 0x20000);
            func_09AC5228(p, 3, 0, 0);
        } else if (d >= 0x8000U) {
            func_09AC5228(p, 5, 0, 0);
        } else {
            func_09AC5228(p, 4, 0, 0);
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) != 0) {
            break;
        }
        {
            s32 flag;
            flag = (s32)((*(u16 *)(p + 0xBC) & 1) != 0);
            d = (u16)(*(u16 *)(p + 0x76A) - *(u16 *)(p + 0x1F4));
            if (flag == 0) {
                if ((u16)(d + 0x22) < 0x44U) {
                    *(u8 *)(p + 0x1D5) = st + 1;
                    func_08865A9C(p, 0x20000);
                    func_09D1EC00_em07(p);
                } else if (d <= 0x11C7U || d >= 0xEE39U) {
                    func_08865A64(p, 0x20000);
                    func_09AC5228(p, 3, 0, 0);
                } else {
                    func_08865A9C(p, 0x20000);
                    if (d >= 0x8000U) {
                        func_09AC5228(p, 5, 0, 0);
                    } else {
                        func_09AC5228(p, 4, 0, 0);
                    }
                }
            } else {
                if (func_08864408(p + 0x80, 0, 162.0f) == 0) {
                    break;
                }
                if (func_08864408(p + 0x80, 0, 462.0f) != 0) {
                    break;
                }
                if ((u16)(d + 0x22) < 0x44U) {
                    *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
                } else if (d < 0x8000U) {
                    *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) + 0x22);
                } else {
                    *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) - 0x22);
                }
            }
        }
        break;
    }
}
