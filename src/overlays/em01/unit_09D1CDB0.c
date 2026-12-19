/* unit_09D1CDB0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CDB0_em01.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09D2EC88_em01(char *, u8);
extern s32 func_09D2EFC8_em01(char *);
extern void func_09D1A3D0_em01(char *, u8);

void func_09D1CDB0_em01(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x12, 0, 0);
        if (*(u8 *)(p + 0x1E8) == 0xB || *(u8 *)(p + 0x1E8) == 0x29 || *(u8 *)(p + 0x1E8) == 0x31) {
            func_09D2EC88_em01(p, 0xF);
        } else {
            func_09D2EC88_em01(p, 2);
        }
        *(u8 *)(q + 0x18) = 0;
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 38.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_09D2EFC8_em01(p);
        }
        break;
    case 2:
        if (func_09D2EFC8_em01(p) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A3D0_em01(p, 0);
        }
        break;
    }
}
