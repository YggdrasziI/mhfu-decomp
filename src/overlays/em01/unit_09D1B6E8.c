/* unit_09D1B6E8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B6E8_em01.
 * Same code as func_09D1B5C0_em01 (src/overlays/em01/unit_09D1B5C0.c) with other symbols and constants.
 */
typedef unsigned char u8;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D1B6E8_em01(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x51, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 2:
        if (*(s8 *)(p + 0xBE) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 0x50, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 4:
        if (*(s8 *)(p + 0xBE) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
