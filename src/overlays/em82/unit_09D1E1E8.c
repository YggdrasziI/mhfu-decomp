/* unit_09D1E1E8: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E1E8_em82.
 * Same code as func_09D1DCC0_em20 (src/overlays/em20/unit_09D1DCC0.c) with other symbols.
 */
/* func_09D1E1E8_em82 (em20.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC7378(char *, s32);
extern void func_09AC73B0(char *, s32);
extern void func_09D1D140_em82(char *);

void func_09D1E1E8_em82(char *p) {
    u8 st;

    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x3CF) = 0;
        func_09AC7378(p, 0);
        func_09AC73B0(p, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09AC5228(p, 0x3B, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09D1D140_em82(p);
        }
        break;
    }
}
