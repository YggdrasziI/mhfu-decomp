/* unit_09D20CF0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20CF0_em17.
 * Same code as func_09D21838_em14 (src/overlays/em14/unit_09D21838.c) with other symbols and constants.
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

extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09D1E7B8_em17(char *);

void func_09D20CF0_em17(char *p) {
    char *s = p + 0x790;
    u16 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x36, 0, 0);
        *(u16 *)(s + 0x14) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        break;
    case 1:
        d = *(u16 *)(s + 0x14) - (u16)*(s32 *)(p + 0x1F4);
        if ((u16)(d + 0x200) < 0x400u) {
            *(s32 *)(p + 0x1F4) = *(u16 *)(s + 0x14);
        } else if (d < 0x8000u) {
            *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) + 0x200);
        } else {
            *(s32 *)(p + 0x1F4) = (u16)(*(s32 *)(p + 0x1F4) - 0x200);
        }
        if (func_08864408(60.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if ((u8)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
