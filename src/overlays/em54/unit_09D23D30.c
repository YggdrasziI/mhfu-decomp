/* unit_09D23D30: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23D30_em54.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09D211F8_em54(char *, s32, s32);

static inline void turn(char *p, u16 target, s32 step) {
    s32 d = (u16)(target - *(s32 *)(p + 0x1F4));

    d += step;
    if ((u16)d < step * 2) {
        *(s32 *)(p + 0x1F4) = target & 0xFFFF;
    } else {
        *(s32 *)(p + 0x1F4) = (*(s32 *)(p + 0x1F4) + step) & 0xFFFF;
    }
}

static inline s32 flag_set(char *p, s32 off) {
    return (*(u16 *)(p + off) & 1) ? 1 : 0;
}

void func_09D23D30_em54(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(s32 *)(q + 0x34) = (*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4)) & 0xFFFF;
        if (*(s32 *)(q + 0x34) <= 0x4000 || *(s32 *)(q + 0x34) >= 0xC000) {
            func_09AC5228(p, 0xB, 0, 0);
            *(s32 *)(p + 0x414) = 0x1F;
        } else {
            func_09AC5228(p, 0x12, 0, 0);
            *(s32 *)(p + 0x414) = 0x1B;
        }
        if (*(s32 *)(q + 0x34) >= 0x8000) {
            *(s32 *)(q + 0x34) -= 0x10000;
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) == 0) {
            turn(p, *(u16 *)(p + 0x76A), *(s32 *)(q + 0x34) / *(s32 *)(p + 0x414));
        }
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
