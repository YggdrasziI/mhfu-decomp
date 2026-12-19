/* unit_09D236B8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D236B8_em59.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_08865E40(char *);
extern void func_09AC92B0(char *, s32, s32);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1D8B8_em59(char *);
extern void func_09D1D540_em59(char *, s32);
extern s32 func_09D1D7D8_em59(char *);

void func_09D236B8_em59(char *o) {
    char *q = o + 0x790;

    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x35E) = 5;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x49, 0, 0);
        *(u8 *)(q + 0x10) = 0;
        func_09D1D8B8_em59(o);
        break;
    case 1:
        if (func_08864348(o + 0x80, 0, 96.0f) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x3E, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 0;
            *(s32 *)(o + 0x410) &= ~2;
            func_09AC5228(o, 0xA, 0, 0);
            func_09D1D540_em59(o, 0);
        }
        break;
    case 3:
        if (func_08864348(o + 0x80, 0, 58.0f) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 2;
        }
        break;
    case 4:
        func_09D1D7D8_em59(o);
        if (func_08864348(o + 0x80, 0, 72.0f) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 5:
        *(f32 *)(o + 0x204) += 30.0f;
        if (*(f32 *)(o + 0x204) >= *(f32 *)(o + 0x2CC) + 600.0f * *(f32 *)(o + 0x224)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x13, 0, 0);
        }
    case 6:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x12, 0, 0);
            *(u8 *)(q + 0x10) = 0;
            func_08865E40(o);
            *(f32 *)(o + 0x244) = 10.0f;
            func_09AC92B0(o, 0, 0);
        }
        break;
    case 7:
        func_09AC8CF8(o, o + 0x1F0);
        if (*(f32 *)(o + 0x204) > 500.0f + *(f32 *)(o + 0x2CC)) {
            if (*(f32 *)(o + 0x244) < 100.0f) {
                *(f32 *)(o + 0x244) += 0.75f;
            }
        }
        if (*(f32 *)(o + 0x204) >= 50000.0f) {
            *(u8 *)(o + 0x1D5) += 1;
            func_08865E40(o);
            *(f32 *)(o + 0x248) = 10.0f;
        }
        break;
    case 8:
        func_09AC8CF8(o, o + 0x1F0);
        break;
    }
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}
