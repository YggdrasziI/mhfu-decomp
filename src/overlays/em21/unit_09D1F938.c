/* unit_09D1F938: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F938_em21.
 * Same code as func_09D1F690_em21 (src/overlays/em21/unit_09D1F690.c) with other symbols and constants.
 */
/* func_09D1F938_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E460_em21(char *, u8, u8);
extern void func_09D1E3D8_em21(char *);

void func_09D1F938_em21(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09D1E460_em21(p, 0, 0);
        func_09AC5228(p, 10, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            if ((u8)func_09AD9A10(p, 0x40, 1) == 1) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D1E3D8_em21(p);
            }
        } else {
            *(s32 *)(p + 0x414) -= 1;
            if (*(s32 *)(p + 0x414) <= 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D1E3D8_em21(p);
            }
        }
        break;
    }
}
