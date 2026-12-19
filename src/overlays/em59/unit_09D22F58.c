/* unit_09D22F58: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22F58_em59.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8DE0(char *, char *);
extern void func_08865E40(char *);
extern void func_09AD7A08(char *, char *, s32);
extern void func_09D1DFA8_em59(char *);

void func_09D22F58_em59(char *o, u8 a1) {
    char *q = o + 0x790;

    if (a1 == 1) {
        *(u8 *)(o + 0x4B6) = 2;
    }
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 2;
        *(s32 *)(o + 0x410) &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x40, 0, 0);
        if (*(f32 *)(o + 0x244) > -50.0f) {
            *(f32 *)(o + 0x244) = -50.0f;
        }
        *(f32 *)(o + 0x250) = 0.0f;
        *(f32 *)(o + 0x254) = -10.0f;
        *(f32 *)(o + 0x258) = 0.0f;
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x38) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x34) = *(s32 *)(o + 0x1F4);
        func_09AC8DE0(o, q + 0x30);
        if (*(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            *(u8 *)(o + 0x1D5) += 1;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            *(u8 *)(o + 0x280) = 0;
            func_09AC5228(o, 0x41, 0, 0);
            func_08865E40(o);
            if (a1 == 2) {
                func_09AD7A08(o, o + 0x200, 0);
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(o + 0x414) = 60;
            func_09AC5228(o, 0x42, 0, 0);
        }
        break;
    case 3:
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x43, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1DFA8_em59(o);
            func_08865E40(o);
        }
        break;
    }
}
