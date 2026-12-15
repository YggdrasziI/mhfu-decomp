/* unit_09D1DD98: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD98_em33.
 * Same code as func_09D1BD88_em33 (src/overlays/em33/unit_09D1BD88.c) with other symbols.
 */
/* func_09D1DD98_em33 (em33.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E330_em33(char *);

void func_09D1DD98_em33(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228(p, 0x2B, 0, 0);
        *(s32 *)(p + 0x410) &= ~2;
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
                if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                    func_09AC5228(p, 0x2D, 0, 0);
                    *(u8 *)(p + 0x1D5) += 1;
                }
            }
        } else {
            *(s32 *)(p + 0x414) -= 1;
            if (*(s32 *)(p + 0x414) <= 0) {
                if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                    func_09AC5228(p, 0x2D, 0, 0);
                    *(u8 *)(p + 0x1D5) += 1;
                }
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
