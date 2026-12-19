/* unit_09D1DCE0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DCE0_em58.
 */
/* func_09D1DCE0_em58 (em58.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(char *p, s32 idx, s32 a2, s32 a3);
extern void func_09D1A200_em58(char *p, s32 a1);
extern u8 func_09D1A530_em58(char *p);
extern void func_09D1B788_em58(char *p);

void func_09D1DCE0_em58(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x34, 0, 0);
        func_09D1A200_em58(p, 8);
        break;
    case 1:
        func_09D1A530_em58(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1B788_em58(p);
        }
        break;
    }
}
