/* unit_09D1F8F0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F8F0_em01.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBE4;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8CF8(char *, char *);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09D2EC88_em01(char *, u8);
extern s32 func_09D2EFC8_em01(char *);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D1F8F0_em01(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228(p, 0x12, 0xA, 0x1E);
        func_09D2EC88_em01(p, 2);
        *(u8 *)(p + 0x280) = 2;
        *(u8 *)(p + 0x5F0) = 0;
        *(u8 *)(p + 0x5F1) = 0;
        *(u8 *)(p + 0x523) = 1;
        break;
    case 1:
        func_09D2EFC8_em01(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if ((u8)func_09D2EFC8_em01(p) && *(f32 *)(p + 0x204) <= 800.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xB, 0, 0);
            func_08865E40(p);
            if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
                *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            }
            *(f32 *)(p + 0x244) = (*(f32 *)(p + 0x2CC) - *(f32 *)(p + 0x204)) / 30.0f;
            if (*(f32 *)(p + 0x244) >= 0.0f) {
                *(f32 *)(p + 0x244) = -10.0f;
            }
        }
        break;
    case 3:
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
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
            *(u16 *)(s + 6) = 0x96;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
