/* unit_09D21048: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21048_em40.
 * Same code as func_09D22350_em14 (src/overlays/em14/unit_09D22350.c) with other symbols and constants.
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

extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1CDD8_em40(char *, s32);

void func_09D21048_em40(char *p) {
    char *s = p + 0x790;
    Vec v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(s + 0x30) = 0;
        *(s32 *)(s + 0x38) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 20.0f;
        break;
    case 1:
        *(s32 *)(s + 0x34) = func_09AC8AF0(p, (Vec *)(p + 0x200), &v);
        func_09AC8CF8(p, s + 0x30);
        *(s32 *)(p + 0x414) -= 1;
        if (*(s32 *)(p + 0x414) > 0 && !(*(f32 *)(p + 0x204) > *(f32 *)(p + 0x5D4) + 1000.0f)) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        func_08865E40(p);
        func_09D1CDD8_em40(p, 0);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
