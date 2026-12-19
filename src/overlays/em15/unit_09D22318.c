/* unit_09D22318: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22318_em15.
 */
/* func_09D22318_em15 (em15.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1E500_em15(char *p, s32 idx);
extern void func_09D1EC70_em15(char *);

void func_09D22318_em15(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xF, 0, 0);
        break;
    case 1:
        func_09D1E500_em15(p, 1);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EC70_em15(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
