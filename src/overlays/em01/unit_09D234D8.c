/* unit_09D234D8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D234D8_em01.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_09C18FD0;
extern s32 func_08864348(char *, s32, f32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD9B50(char *, u16, s32);
extern void func_09B63D30(char *, char *, s32, s32, s32, s32, s32);
extern void func_09C7F280(char *, s32, s32, s32);
extern void func_09D1A3D0_em01(char *, u8);
extern void func_09D2A6F0_em01(char *, s32, s32, s32);
extern void func_09D2EB80_em01(char *, s32);
extern void func_09D2EC88_em01(char *, u8);
extern s32 func_09D2EFC8_em01(char *);

void func_09D234D8_em01(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x31, 0, 0);
        func_09D2EC88_em01(p, 0xD);
        break;
    case 1:
        func_09D2A6F0_em01(p, 0x78, 0x20, 0x23);
        func_09D2EFC8_em01(p);
        func_09AD9B50(p, *(u16 *)(q + 0x54), 2);
        if (func_08864348(p + 0x80, 0, 60.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2E, 0, 0);
            func_09D2EC88_em01(p, 0x10);
        }
        break;
    case 2:
    case 3:
    case 4:
        func_09D2EFC8_em01(p);
        func_09AD9B50(p, *(u16 *)(q + 0x54), 2);
        if (func_08864348(p + 0x80, 1, 6.0f) != 0) {
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 2, 0x1E94, 0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2E, 4, 0);
        }
        break;
    case 5:
        func_09D2EFC8_em01(p);
        func_09AD9B50(p, *(u16 *)(q + 0x54), 2);
        if (func_08864348(p + 0x80, 1, 6.0f) != 0) {
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 2, 0x1E94, 0);
        }
        if (func_08864348(p + 0x80, 0, 40.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xF, 2, 0x22);
        }
        break;
    case 6:
        func_09D2EB80_em01(p, 1);
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A3D0_em01(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
