/* unit_09D219D8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D219D8_em17.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBE4;
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09AC8CF8(char *, char *);
extern void func_09AD9B50(char *, u16, s32);
extern void func_09D1E2D0_em17(char *, s32);
extern s32 func_09D1E610_em17(char *);
extern void func_09D1E7B8_em17(char *);

void func_09D219D8_em17(char *p) {
    char *q = p + 0x790;
    f32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x12, 0, 0);
        func_08865E40(p);
    case 1:
        if (func_08864348(p + 0x80, 0, 96.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D1E2D0_em17(p, 2);
            q[0x18] = 0;
        }
        break;
    case 2:
        if ((u8)func_08864408(p + 0x80, 0, 50.0f) != 0 && (u8)func_08864408(p + 0x80, 0, 114.0f) == 0) {
            func_09AD9B50(p, *(u16 *)(q + 0x54), 1);
        }
        if (func_08864408(p + 0x80, 0, 30.0f) != 0) {
            *(u8 *)(p + 0x280) = 2;
            func_09D1E610_em17(p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 3:
        if ((u8)func_09D1E610_em17(p) != 0 && *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC) + 800.0f) {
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
    case 4:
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
    case 5:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s16 *)(q + 6) = 0x96;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
