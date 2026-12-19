/* unit_09D289C0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D289C0_em54.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_08865E40(char *);
extern void func_09AC92B0(char *, s32, s32);
extern void func_09AC8CF8(char *, char *);
extern void func_09D208F0_em54(char *, u8);
extern u8 func_09D20B80_em54(char *);

void func_09D289C0_em54(char *o) {
    char *q = o + 0x790;

    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x35E) = 5;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x49, 0, 0);
        *(u8 *)(q + 0x49) = 0;
        break;
    case 1:
        if (func_08864348(o + 0x80, 0, 104.0f) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x3E, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0xA, 0, 0);
            func_09D208F0_em54(o, 0);
        }
        break;
    case 3:
        if (func_08864348(o + 0x80, 0, 48.0f) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 2;
            func_09D20B80_em54(o);
        }
        break;
    case 4:
        func_09D20B80_em54(o);
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(q + 0x34) = 0x100;
            func_09AC5228(o, 0xB, 0, 0);
            *(u8 *)(q + 0x49) = 0;
            func_08865E40(o);
            *(f32 *)(o + 0x244) = 10.0f;
            func_09AC92B0(o, 0, 0);
        }
        break;
    case 5:
        func_09AC8CF8(o, o + 0x1F0);
        if (*(f32 *)(o + 0x204) > 500.0f + *(f32 *)(o + 0x2CC)) {
            if (*(f32 *)(o + 0x244) < 30.0f) {
                *(f32 *)(o + 0x244) += 0.75f;
            }
        }
        if (*(f32 *)(o + 0x204) >= 20000.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            func_08865E40(o);
            *(f32 *)(o + 0x248) = 10.0f;
        }
        break;
    case 6:
        func_09AC8CF8(o, o + 0x1F0);
        break;
    }
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}
