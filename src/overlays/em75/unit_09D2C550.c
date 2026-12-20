/* unit_09D2C550: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C550_em75.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D26158_em75(char *, s16, s32);
extern u16 func_09AC8AF0(char *, char *, char *);

void func_09D2C550_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        if ((s32)((u16)(*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4)) < 0x8000U) == 0) {
            *(u8 *)(s + 0x1B) = 1;
        } else {
            *(u8 *)(s + 0x1B) = 0;
        }
        if (*(u8 *)(s + 0x1B) == 0) {
            func_09AC5228(p, 0x67, 0, 0);
        } else {
            func_09AC5228(p, 0x66, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(s32 *)(p + 0x638) & 0x20) != 0) != 0) {
            *(f32 *)(p + 0x4B0) = 0.8f * 1.1f;
        } else {
            *(f32 *)(p + 0x4B0) = 0.8f;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
