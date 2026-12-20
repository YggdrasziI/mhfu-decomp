/* unit_09D2C470: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C470_em75.
 */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D26158_em75(char *, s16, s32);

void func_09D2C470_em75(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2B, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x4C || *(u8 *)(p + 0x1E8) == 0x58) {
            *(s32 *)(p + 0x1F4) = (f32)*(s32 *)(p + 0x1F4) - 16384.0f / (*(f32 *)(p + 0x9C) / 2.0f);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
