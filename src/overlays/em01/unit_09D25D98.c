/* unit_09D25D98: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25D98_em01.
 */
/* func_09D25D98_em01: eight-step state machine on the byte at +0x1D5; the
 * second argument selects the animations of the first three steps. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBE4;

extern s32 func_08864408(f32, char *, s32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1A350_em01(char *, s16, s32);
extern void func_09D2D120_em01(void *);
extern void func_09D2EC88_em01(char *, u8);
extern s32 func_09D2EFC8_em01(char *);

void func_09D25D98_em01(char *p, s32 a1) {
    s32 done = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0(p);
        if (a1 != 0) {
            func_09AC5228(p, 0x4A, 0, 0);
        } else {
            func_09AC5228(p, 0x45, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 0;
            if (a1 != 0) {
                func_09AC5228(p, 0x4B, 0, 0);
            } else {
                func_09AC5228(p, 0x46, 0, 0);
            }
        }
        break;
    case 2:
        if (++*(s32 *)(p + 0x414) >= 0x78) {
            *(u8 *)(p + 0x1D5) += 1;
            if (a1 != 0) {
                func_09AC5228(p, 0x48, 0, 0);
            } else {
                func_09AC5228(p, 0x47, 0, 0);
            }
        }
        break;
    case 3:
        if (func_08864408(66.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x37, 0x14, 0x46);
            *(u8 *)(p + 0x280) = 0;
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5C, 2, 0x46);
            func_09D2EC88_em01(p, 0xA);
        }
        break;
    case 5:
        if (func_08864408(94.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x280) = 2;
            done = (u8)func_09D2EFC8_em01(p);
        }
        if (done != 0 && *(f32 *)(p + 0x204) <= 372.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5D, 0, 0);
            func_09D2EC88_em01(p, 0xB);
        }
        break;
    case 6:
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
    case 7:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
