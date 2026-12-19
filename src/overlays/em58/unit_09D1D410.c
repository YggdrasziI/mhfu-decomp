/* unit_09D1D410: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D410_em58.
 */
/* func_09D1D410_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 4), vertical move towards the height at +0x5D4. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern char *D_09C18FD0;
extern void func_09AC5228(char *p, s32 idx, s32 a2, s32 a3);
extern void func_09B65808(char *, char *, s32);
extern void func_09D1A200_em58(char *p, s32 a1);
extern u8 func_09D1A530_em58(char *p);
extern void func_09D1B788_em58(char *p);
extern s32 func_09D1D2E0_em58(char *p, s32 a1);
extern void func_09D216F8_em58(char *p, s8 a1, s32 a2, f32 f);
extern void func_09D217C8_em58(char *p);

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09D1D410_em58(char *p, s32 arg1) {
    char *s;
    f32 d;

    s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x2E, 0, 0);
        func_09D1A200_em58(p, 6);
        break;
    case 1:
        func_09D1A530_em58(p);
        func_09D1D2E0_em58(p, 0);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2F, 0, 0);
            *(s32 *)(p + 0x414) = 10;
            *(s32 *)(s + 0x24) = -0x2AA;
            if (arg1 == 0) {
                *(f32 *)(p + 0x244) = (*(f32 *)(p + 0x5D4) - *(f32 *)(p + 0x204)) / 160.0f;
            } else {
                func_09D216F8_em58(p, 1, 0x6E, 2580.0f);
            }
            func_09B65808(D_09C18FD0, p, 1);
        }
        break;
    case 2:
        *(s32 *)(p + 0x1F4) += *(s32 *)(s + 0x24);
        if (arg1 == 0) {
            d = *(f32 *)(p + 0x5D4) - *(f32 *)(p + 0x204);
            if (*(f32 *)(p + 0x244) > d) {
                *(f32 *)(p + 0x244) = d;
            }
            *(f32 *)(p + 0x204) += *(f32 *)(p + 0x244);
        } else {
            func_09D217C8_em58(p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0 && *(s32 *)(p + 0x414) > 0) {
            *(s32 *)(p + 0x414) -= 1;
            *(s32 *)(s + 0x24) -= 0x71;
        }
        if (arg1 == 0) {
            if (abs_vfpu(*(f32 *)(p + 0x5D4) - *(f32 *)(p + 0x204)) < 100.0f && *(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                *(s32 *)(p + 0x414) = 10;
            }
        } else if (*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 10;
            func_09D216F8_em58(p, 1, 0x6E, 2930.0f);
        }
        break;
    case 3:
        *(s32 *)(p + 0x1F4) += *(s32 *)(s + 0x24);
        if (arg1 != 0) {
            func_09D217C8_em58(p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(p + 0x414) -= 1;
            if (*(s32 *)(p + 0x414) < 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x30, 0, 0);
                func_09D1A200_em58(p, 7);
            } else {
                *(s32 *)(s + 0x24) += 0x71;
                func_09AC5228(p, 0x2F, 0, 0);
            }
        }
        break;
    case 4:
        func_09D1A530_em58(p);
        func_09D1D2E0_em58(p, 1);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1B788_em58(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
