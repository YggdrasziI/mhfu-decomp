/* unit_09D20840: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20840_em83.
 */
/* func_09D20840_em83: byte state at +0x1D5; the second argument selects a
 * variant (0, 1 or 2; nonzero sets the byte at +0x4C0 to 2). State 0
 * advances and sets up the motion and the speeds; state 1 moves until
 * func_09AD9A10 returns 1, then advances and calls func_09D1E8D0_em83. */
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09D1E958_em83(char *, u8, u8);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern s32 func_08864408(char *, s32, f32);
extern void func_09ACF980(char *, char *, f32, f32);
extern void func_09AC8CF8(char *, char *);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09D1E8D0_em83(char *, s32);
extern void func_09D28618_em83(char *, s32);

void func_09D20840_em83(char *o, s32 kind) {
    char *p = o + 0x790;
    s32 next = 0;
    u8 st;

    if (kind != 0) {
        *(u8 *)(o + 0x4C0) = 2;
    }
    st = *(u8 *)(o + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u32 *)(o + 0x410) &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AC5228(o, 0x67, 0, 0);
        func_08865E40(o);
        *(f32 *)(o + 0x248) = 30.0f;
        *(f32 *)(o + 0x258) = 10.0f;
        if (kind == 1) {
            *(u32 *)(o + 0x410) &= ~1;
        }
        break;
    case 1:
        if (func_08864408(o + 0x80, 0, 30.0f) != 0) {
            func_09ACF980(o, p + 0x20, 0.0f, 0.0f);
            *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
            *(s32 *)(p + 0x28) = 0;
            func_09AC8CF8(o, p + 0x20);
            if (*(f32 *)(o + 0x248) >= 100.0f) {
                *(f32 *)(o + 0x248) = 100.0f;
            }
            if ((u8)func_09AD9A10(o, 0x40, 2) == 1) {
                *(u8 *)(o + 0x1D5) += 1;
                *(u32 *)(o + 0x410) |= 1;
                switch (kind) {
                case 1:
                    if ((s32)((*(u32 *)(o + 0x410) & 0x40) != 0) == 1) {
                        next = 1;
                    }
                    break;
                case 2:
                    next = 1;
                    break;
                }
                func_09D1E8D0_em83(o, next);
            }
            if (kind == 0) {
                func_09D28618_em83(o, 1);
            }
        }
        break;
    }
}
