/* unit_09D203D0: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D203D0_em07.
 */
/* func_09D203D0_em07 (em07.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1EC00_em07(char *self);

void func_09D203D0_em07(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228(o, 0x3E, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1EC00_em07(o);
        }
        break;
    }
}
