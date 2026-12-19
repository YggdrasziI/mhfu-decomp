/* unit_09D23980: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23980_em54.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E64(char *);
extern void func_09AC8CF8(char *, char *);
extern void func_09AD9B50(char *, u16, s32);
extern void func_09D211F8_em54(char *, s32, s32);

static inline s32 flag_set(char *p, s32 off) {
    return (*(u16 *)(p + off) & 1) ? 1 : 0;
}

void func_09D23980_em54(char *p, s32 kind) {
    char *q = p + 0x790;
    s32 arg;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0xB, 0, 0);
        *(u8 *)(p + 0x280) = 1;
        *(s32 *)(p + 0x240) = 0;
        *(s32 *)(p + 0x244) = 0;
        *(f32 *)(p + 0x248) = 30.0f;
        func_08865E64(p);
        if (kind == 1) {
            *(u8 *)(p + 0x769) = 0x32;
        }
        break;
    case 1:
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        if (kind == 1) {
            *(s32 *)(q + 0x24) = (*(s32 *)(q + 0x24) + 0x8000) & 0xFFFF;
            arg = 4;
        } else {
            arg = 0;
        }
        *(s32 *)(q + 0x28) = 0;
        func_09AC8CF8(p, q + 0x20);
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if (*(u8 *)(p + 0x637) != 0) {
            func_09AD9B50(p, 0x40, arg);
        }
        if (*(f32 *)(p + 0x76C) <= 0.0f) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
