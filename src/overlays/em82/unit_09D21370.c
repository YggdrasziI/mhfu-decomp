/* unit_09D21370: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21370_em82.
 * Same code as func_09D1EE38_em01 (src/overlays/em01/unit_09D1EE38.c) with other symbols and constants.
 */
/* func_09D21370_em82 (em01.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, char *, char *);
extern void func_09D22450_em82(char *, s32);
extern u8 func_09AD9B50(char *, u16, s32);
extern void func_09D1D148_em82(char *, s32);

void func_09D21370_em82(char *p) {
    char *s = p + 0x790;
    s32 r;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xF, 0, 0);
        *(s32 *)(s + 0x24) = 0x100;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        *(u8 *)(s + 0x48) = 0;
        *(s32 *)(p + 0x414) = 0x96;
        break;
    case 1:
        func_09D22450_em82(p, 1);
        r = func_09AD9B50(p, *(u16 *)(s + 0x24), 1);
        if (--*(s32 *)(p + 0x414) <= 0 || r != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1D148_em82(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
