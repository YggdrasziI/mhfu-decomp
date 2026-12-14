/* unit_09D1DCC0: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DCC0_em20.
 * Three-state handler on the byte at +0x1D5, like func_09D1E350_em20
 * (src/overlays/em20/unit_09D1E350.c).
 */
/* func_09D1DCC0_em20 (em20.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC7378(char *, s32);
extern void func_09AC73B0(char *, s32);
extern void func_09D1C5D0_em20(char *);

void func_09D1DCC0_em20(char *p) {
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
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
