/* unit_09D23518: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23518_em17.
 */
/* func_09D23518_em17 (em17.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_09AD95B8(char *, u16, u16, u16, u16);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E7B8_em17(char *);

void func_09D23518_em17(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
    case 1:
        if (func_09AD95B8(o, 0xE38, 2, 6, 5) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s32 *)(o + 0x410) &= ~2;
            func_09AC5228(o, 0x6D, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(o + 0x410) &= ~2;
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E7B8_em17(o);
        }
        break;
    }
}
