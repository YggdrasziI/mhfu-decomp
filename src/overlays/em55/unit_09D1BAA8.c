/* func_09D1BAA8_em55 (em55.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09ACD460(char *, Vec *);
extern void func_09D1B0F0_em55(char *);

void func_09D1BAA8_em55(char *p) {
    Vec v;
    s32 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228(p, 0x20, 0, 0);
        *(u8 *)(p + 0x769) = 0x1E;
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            d = (u16)((u16)(func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) + 0x8000) -
                      *(s32 *)(p + 0x1F4));
            if (d < 0x8001) {
                if (d < 0x40) {
                    *(s32 *)(p + 0x1F4) += d;
                } else {
                    *(s32 *)(p + 0x1F4) += 0x40;
                }
            } else if (d > 0xFFC0) {
                *(s32 *)(p + 0x1F4) += d;
            } else {
                *(s32 *)(p + 0x1F4) -= 0x40;
            }
        }
        func_09ACD460(p, &v);
        *(f32 *)(p + 0x76C) += v.z;
        if (*(f32 *)(p + 0x76C) <= 0.0f) {
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
