/* unit_09D1F380: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F380_em82.
 * Same code as func_09D20750_em15 (src/overlays/em15/unit_09D20750.c) with other symbols and constants.
 */
/* func_09D1F380_em82 (em15.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1D140_em82(char *);

void func_09D1F380_em82(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 104, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
            *(s32 *)(p + 0x414) = 1;
        }
        *(s32 *)(p + 0x414) -= 1;
        if (*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1D140_em82(p);
        }
        break;
    }
}
