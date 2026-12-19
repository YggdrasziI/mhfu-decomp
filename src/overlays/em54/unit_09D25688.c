/* unit_09D25688: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25688_em54.
 */
/* func_09D25688_em54 (em54.ovl, ULES01213): byte state machine at +0x1D5 (states 0 and 1). */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D208F0_em54(char *, u8);
extern u8 func_09D20B80_em54(char *);
extern void func_09D21200_em54(char *, u8);

void func_09D25688_em54(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0xE, 0, 0);
        *(u8 *)(s + 0x49) = 1;
        func_09D208F0_em54(p, 2);
        break;
    case 1:
        func_09D20B80_em54(p);
        if (*(s32 *)(p + 0x1F0) != 0) {
            if (*(s32 *)(p + 0x1F0) < 0x8000) {
                *(s32 *)(p + 0x1F0) -= *(s32 *)(s + 0x30);
            } else {
                *(s32 *)(p + 0x1F0) += *(s32 *)(s + 0x30);
            }
            *(s32 *)(p + 0x1F0) = *(u16 *)(p + 0x1F0);
        }
        if (*(s32 *)(p + 0x1F8) != 0) {
            if (*(s32 *)(p + 0x1F8) < 0x8000) {
                *(s32 *)(p + 0x1F8) -= *(s32 *)(s + 0x38);
            } else {
                *(s32 *)(p + 0x1F8) += *(s32 *)(s + 0x38);
            }
            *(s32 *)(p + 0x1F8) = *(u16 *)(p + 0x1F8);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
