/* unit_09D25DF0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25DF0_em02.
 * Same code as func_09D24A60_em02 (src/overlays/em02/unit_09D24A60.c) with other symbols.
 */
/* func_09D25DF0_em02 (em02.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09D1F000_em02(char *p, s32 idx);
extern void func_09D1F108_em02(char *p, s32 a1);
extern s32 func_09D1F3D0_em02(char *p);

void func_09D25DF0_em02(char *p) {
    char *q;

    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    q = p + 0x790;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        func_09AC5228(p, 0x14, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x20, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 9, 0, 0);
            func_09D1F108_em02(p, 0);
        }
        break;
    case 3:
        if (func_08864348(p + 0x80, 0, 134.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            p[0x280] = 2;
            func_09D1F3D0_em02(p);
        }
        break;
    case 4:
        if (func_09D1F3D0_em02(p) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xA, 0, 0);
            q[0x18] = 0;
        }
        break;
    case 5:
        func_09D1F000_em02(p, 1);
        *(f32 *)(p + 0x204) += 10.0f;
        if (*(f32 *)(p + 0x204) >= 500000.0f) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    }
}
