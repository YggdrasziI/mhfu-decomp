/* unit_09D1F138: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F138_em59.
 */
/* State 0 starts animation 0x23; state 1 turns +0x1F4 toward the point at +0x5D0
 * by at most 0x40, lowers the distance at +0x76C, and ends with the timer at
 * +0x414. Close relative of func_09D1B990_em55. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09ACD460(char *, void *);
extern void func_09D1DFA8_em59(char *);

void func_09D1F138_em59(char *p) {
    f32 v[4];
    s32 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x23, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            d = (u16)(func_09AC8AF0(p, p + 0x200, p + 0x5D0) - *(s32 *)(p + 0x1F4));
            if (d < 0x8001) {
                if (d < 0x40) {
                    *(s32 *)(p + 0x1F4) += d;
                } else {
                    *(s32 *)(p + 0x1F4) += 0x40;
                }
            } else {
                if (d > 0xFFC0) {
                    *(s32 *)(p + 0x1F4) += d;
                } else {
                    *(s32 *)(p + 0x1F4) -= 0x40;
                }
            }
            func_09ACD460(p, v);
            *(f32 *)(p + 0x76C) -= v[2];
            if (*(f32 *)(p + 0x76C) <= 0.0f) {
                *(s32 *)(p + 0x414) = 1;
            }
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
