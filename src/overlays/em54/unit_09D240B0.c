/* unit_09D240B0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D240B0_em54.
 */
/* func_09D240B0_em54: state machine on the byte at +0x1D5 (states 0 to 3). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09D208F0_em54(char *, u8);
extern u8 func_09D20B80_em54(char *);
extern void func_09D21200_em54(char *, u8);

void func_09D240B0_em54(char *p) {
    char *q = p + 0x790;
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(q + 0x49) = 0;
        if (*(u16 *)(p + 0x324) == 0x3E9) {
            func_09AC5228(p, 0x1E, 0, 0);
        } else {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xA, 0, 0);
            func_09D208F0_em54(p, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09AC5228(p, 0xA, 0, 0);
            func_09D208F0_em54(p, 0);
        }
        break;
    case 2:
        if (func_08864348(48.0f, p + 0x80, 0) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_09D20B80_em54(p);
        }
        break;
    case 3:
        func_09D20B80_em54(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 0);
        }
        break;
    }
}
