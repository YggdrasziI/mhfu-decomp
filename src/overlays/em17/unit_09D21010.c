/* unit_09D21010: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21010_em17.
 * Same code as func_09D20A18_em17 (src/overlays/em17/unit_09D20A18.c) with other symbols.
 */
/* func_09D21010_em17 (em17.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_08864348(char *, s32, float);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E7B8_em17(char *);

void func_09D21010_em17(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x11, 0, 0);
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 150.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x637) != 0) {
            if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x64, 0, 0);
            }
        } else {
            *(s32 *)(p + 0x414) -= 1;
            if (*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x64, 0, 0);
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
