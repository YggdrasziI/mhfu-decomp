/* unit_09D20140: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20140_em01.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_08864408(f32, char *, s32);
extern void func_09AC8DE0(char *, char *);
extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1A350_em01(char *, s16, s32);
extern void func_09D2D158_em01(char *);
extern void func_09D2EC88_em01(char *, u8);
extern s32 func_09D2EFC8_em01(char *);

/* State machine on the u8 at +0x1D5 (sub-state at +0x1D6). */
void func_09D20140_em01(char *p) {
    char *q;
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    q = p + 0x790;
    switch (st) {
    case 0:
        switch (*(u8 *)(p + 0x1D6)) {
        case 0:
            *(u8 *)(p + 0x1D6) += 1;
            *(u8 *)(p + 0x280) = 0;
        case 1:
            if (func_09AD95B8(p, 0xE38, 3, 6, 5) != 0) {
                *(u32 *)(p + 0x410) &= ~2;
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x28, 0, 0);
                func_09D2EC88_em01(p, 5);
            }
            break;
        }
        break;
    case 1:
        if ((u8)func_08864408(60.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x280) = 2;
            func_09D2EFC8_em01(p);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        func_09D2EFC8_em01(p);
        if (*(f32 *)(p + 0x76C) <= 0.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x254) = -10.0f;
        }
        if (*(f32 *)(p + 0x76C) <= 500.0f) {
            func_09D2D158_em01(p);
        }
        break;
    case 3:
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09AC8DE0(p, q + 0x40);
        if (*(f32 *)(p + 0x76C) <= 500.0f) {
            func_09D2D158_em01(p);
        }
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09AC5228(p, 0x29, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
