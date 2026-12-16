/* unit_09D1CEC8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CEC8_em40.
 * Close relative: func_09D1CF68_em40 (src/overlays/em40/unit_09D1CF68.c).
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1CDC8_em40(char *);

void func_09D1CEC8_em40(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);
    u8 n;

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 1, 0, 0);
        break;
    case 1:
        n = !(p != 0);
        if (n <= (*(u8 *)(p + 0x6DB) != 0)) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) = s + 1;
                func_09D1CDC8_em40(p);
            }
        }
        break;
    }
}
