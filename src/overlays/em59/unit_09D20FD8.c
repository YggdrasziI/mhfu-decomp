/* unit_09D20FD8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20FD8_em59.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern f32 D_09BCC5A8[];

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1DFE8_em59(char *, u8);

void func_09D20FD8_em59(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x12, 0, 0);
        *(u8 *)(s + 0x10) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 10.0f;
        break;
    case 1:
        func_09AC8CF8(p, p + 0x1F0);
        if (*(f32 *)(p + 0x204) > *(f32 *)(p + 0x2CC) + 500.0f) {
            if (*(f32 *)(p + 0x244) < 100.0f) {
                *(f32 *)(p + 0x244) += 0.75f;
            }
        }
        if (*(f32 *)(p + 0x204) >= D_09BCC5A8[*(u16 *)(p + 0x29A)]) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09D1DFE8_em59(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
