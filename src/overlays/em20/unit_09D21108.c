/* unit_09D21108: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21108_em20.
 * Same code as func_09D1ED68_em01 (src/overlays/em01/unit_09D1ED68.c) with other symbols and constants.
 */
/* func_09D21108_em20 (em01.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E64(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1C5D8_em20(char *, s32);

void func_09D21108_em20(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xC, 0, 0);
        func_08865E64(p);
        *(s32 *)(p + 0x244) = 0;
        *(s32 *)(p + 0x240) = 0;
        *(u8 *)(s + 0x48) = 1;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1C5D8_em20(p, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
