/* unit_09D23AF0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23AF0_em54.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D208F0_em54(char *, u8);
extern u8 func_09D20B80_em54(char *);
extern s32 func_08864348(char *, s32, f32);
extern void func_09D2E2E0_em54(char *, s32);
extern void func_08865E64(char *);
extern void func_09AC8CF8(char *, char *);
extern s32 func_09AD9A10(char *, s32, u8);
extern void func_09D211F8_em54(char *, s32, s32);

static inline s32 flag_set(char *p, s32 off) {
    return (*(u16 *)(p + off) & 1) ? 1 : 0;
}

void func_09D23AF0_em54(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0xD, 0, 0);
        func_09D208F0_em54(p, 1);
        *(u8 *)(p + 0x280) = 1;
        break;
    case 1:
        func_09D20B80_em54(p);
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if (*(u16 *)(p + 0x324) == 0x3F5 && (u8)func_08864348(p + 0x80, 0, 58.0f)) {
            func_09D2E2E0_em54(p, 9);
            func_09D2E2E0_em54(p, 0x1A);
        }
        if (!flag_set(p, 0xBC)) {
            if (*(f32 *)(p + 0x76C) <= 0.0f) {
                *(u8 *)(p + 0x1D5) += 2;
                func_09AC5228(p, 0xE, 0, 0);
                func_09D208F0_em54(p, 2);
            } else {
                *(u8 *)(p + 0x1D5) += 1;
                *(f32 *)(p + 0x240) = 0.0f;
                *(f32 *)(p + 0x244) = 0.0f;
                *(f32 *)(p + 0x248) = 80.0f;
                func_08865E64(p);
                func_09AC5228(p, 0xC, 0, 0);
            }
        }
        break;
    case 2:
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x28) = 0;
        func_09AC8CF8(p, q + 0x20);
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xE, 0, 0);
            func_09D208F0_em54(p, 2);
        }
        break;
    case 3:
        func_09D20B80_em54(p);
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}
