/* unit_09D26448: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26448_em01.
 * Same code as func_09D25860_em01 (src/overlays/em01/unit_09D25860.c) with other symbols and constants.
 */
/* func_09D26448_em01 (em01.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1A350_em01(char *, s16, s32);

void func_09D26448_em01(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3D, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1A350_em01(o, 0, 0);
        }
        break;
    }
}
