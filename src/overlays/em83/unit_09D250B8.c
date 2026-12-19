/* unit_09D250B8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D250B8_em83.
 */
/* func_09D250B8_em83 (em83.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E850_em83(char *, s32);
extern void func_09D1E958_em83(char *, u8, u8);

void func_09D250B8_em83(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x7C, 0, 0);
        func_09D1E958_em83(o, 1, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E850_em83(o, 0);
        }
        break;
    }
}
