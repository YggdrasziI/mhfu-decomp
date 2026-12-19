/* unit_09D1DD90: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD90_em58.
 */
/*
 * em58 overlay, func_09D1DD90_em58 (0x09D1DD90-0x09D1DF70): monster state
 * machine on the step byte at +0x1D5. The height at +0x204 never ends below
 * the ground height at +0x2CC.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef int s32;
typedef float f32;

extern char *D_089CBBE4;

extern void func_08813024(char *, s32, char *, s8);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern void func_08865E40(char *);
extern void func_08865E94(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1B748_em58(char *);

void func_09D1DD90_em58(char *p) {
    *(u8 *)(p + 0x4C0) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x33, 0, 0);
        *(u8 *)(p + 0x523) = 1;
        if (*(f32 *)(p + 0x244) > -50.0f) {
            *(f32 *)(p + 0x244) = -50.0f;
        }
        *(f32 *)(p + 0x250) = 0.0f;
        *(f32 *)(p + 0x254) = -10.0f;
        *(f32 *)(p + 0x258) = 0.0f;
        break;
    case 1:
        func_08865E94(p);
        if (func_08864408(p + 0x80, 0, 66.0f) != 0 &&
            *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x35, 0, 0);
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(u8 *)(p + 0x280) = 0;
            func_08865E40(p);
            *(s32 *)(p + 0x414) = 0x1C2;
        }
        break;
    case 2:
        if (func_08864348(p + 0x80, 0, 124.0f) != 0) {
            func_08813024(D_089CBBE4, 2, p, 2);
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x36, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1B748_em58(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
