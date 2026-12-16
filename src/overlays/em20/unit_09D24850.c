/* func_09D24850_em20 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, float);
extern void func_09D2C040_em20(char *, s32, s32, s32, s32);
extern void func_09D1C5D0_em20(char *);

extern u16 D_09D325F0_em20[];
extern u16 D_09D325F2_em20[];

void func_09D24850_em20(char *p, s32 idx, s32 kind) {
    f32 t;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x410) &= ~2;
            func_09AC5228(p, 0x2F, 0, 0);
        }
        break;
    case 2:
        t = (f32)(u32)*(u16 *)((char *)D_09D325F0_em20 + idx * 4);
        if (*(f32 *)(p + 0x4B0) != 1.0f && t == 2.0f) {
            t *= *(f32 *)(p + 0x4B0);
        }
        if (func_08864348(p + 0x80, 0, t)) {
            func_09D2C040_em20(p, kind, 0, *(u16 *)((char *)D_09D325F2_em20 + idx * 4), 0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
