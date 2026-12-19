/* unit_09D249F0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D249F0_em01.
 */
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_089CBBE4;

extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern s32 func_08864408(char *, s32, f32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD9B50(char *, u16, s32);
extern void func_09D1A350_em01(char *, s16, s32);
extern void func_09D2D120_em01(void *);
extern void func_09D2EC88_em01(char *, u8);
extern s32 func_09D2EFC8_em01(char *);

/* Animation time between 50 and 70. */
static inline s32 in_window(char *p) {
    if ((u8)func_08864408(p + 0x80, 0, 50.0f) != 0 && (u8)func_08864408(p + 0x80, 0, 70.0f) == 0) {
        return 1;
    }
    return 0;
}

void func_09D249F0_em01(char *p) {
    s32 flag = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x5C, 0, 0);
        func_09D2EC88_em01(p, 0xA);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 94.0f)) {
            *(u8 *)(p + 0x280) = 2;
            flag = (u8)func_09D2EFC8_em01(p);
        }
        if (flag && *(f32 *)(p + 0x204) <= 372.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5D, 0, 0);
            func_09D2EC88_em01(p, 0xB);
        }
        break;
    case 2:
        func_09D2EFC8_em01(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x37, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 3:
        if (in_window(p)) {
            func_09AD9B50(p, 0x100, 2);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5C, 2, 0x46);
            func_09D2EC88_em01(p, 0xA);
        }
        break;
    case 4:
        if (func_08864408(p + 0x80, 0, 94.0f)) {
            *(u8 *)(p + 0x280) = 2;
            flag = (u8)func_09D2EFC8_em01(p);
        }
        if (flag && *(f32 *)(p + 0x204) <= 372.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5D, 0, 0);
            func_09D2EC88_em01(p, 0xB);
        }
        break;
    case 5:
        func_09D2EFC8_em01(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5E, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 6:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
