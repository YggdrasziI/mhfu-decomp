/* unit_09D1D310: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D310_em01.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern s32 func_08864408(char *, s32, f32);
extern void func_09D2EC88_em01(char *, u8);
extern s32 func_09D2EFC8_em01(char *);
extern u8 func_09AD9B50(char *, u16, s32);
extern void func_09AC8CF8(char *, char *);
extern char *D_089CBBE4;
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D1D310_em01(char *p) {
    char *q = p + 0x790;
    f32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x12, 0, 0);
        func_08865E40(p);
        if (*(u8 *)(p + 0x1E8) == 0xB || *(u8 *)(p + 0x1E8) == 0x29 || *(u8 *)(p + 0x1E8) == 0x31) {
            func_09D2EC88_em01(p, 0xF);
        } else {
            func_09D2EC88_em01(p, 2);
        }
        *(u8 *)(q + 0x18) = 0;
        break;
    case 1:
        if ((u8)func_08864408(p + 0x80, 0, 50.0f) && !(u8)func_08864408(p + 0x80, 0, 114.0f)) {
            func_09AD9B50(p, *(u16 *)(q + 0x54), 1);
        }
        if (func_08864408(p + 0x80, 0, 30.0f) != 0) {
            *(u8 *)(p + 0x280) = 2;
            func_09D2EFC8_em01(p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if ((u8)func_09D2EFC8_em01(p) && *(f32 *)(p + 0x204) <= 800.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xB, 0, 0);
            func_08865E40(p);
            v = (*(f32 *)(p + 0x2CC) - *(f32 *)(p + 0x204)) / 30.0f;
            *(f32 *)(p + 0x244) = v;
            if (v >= 0.0f) {
                *(s32 *)(p + 0x244) = 0xC1200000;
            }
        }
        break;
    case 3:
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09AC8CF8(p, q + 0x40);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x13, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s16 *)(q + 0x6) = 0x96;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
