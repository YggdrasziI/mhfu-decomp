/* unit_09D23620: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23620_em14.
 * Same code as func_09D23008_em14 (src/overlays/em14/unit_09D23008.c) with other symbols and constants.
 */
/* func_09D23620_em14 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1FAB0_em14(char *);

void func_09D23620_em14(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        if (func_09AD95B8(o, 0xE38, 3, 6, 5) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x280) = 0;
            *(s32 *)(o + 0x410) &= ~2;
            func_09AC5228(o, 0x6B, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1FAB0_em14(o);
        }
        break;
    }
}
