/* unit_09D248F8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D248F8_em54.
 */
/* func_09D248F8_em54: state machine on the byte at +0x1D5 (states 0 and 1). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09D21200_em54(char *, u8);

void func_09D248F8_em54(char *p) {
    char *q = p + 0x790;
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x12, 0, 0);
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(q + 0x49) = 0;
        break;
    case 1:
        if (func_08864408(6.0f, p + 0x80, 0) != 0) {
            if (func_08864408(54.0f, p + 0x80, 0) == 0) {
                *(s32 *)(p + 0x1F4) -= 0x555;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 2);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
