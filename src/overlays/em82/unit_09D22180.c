/* unit_09D22180: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22180_em82.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern char *D_089CBBE4;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8CF8(char *, char *);
extern s32 func_08864408(char *, s32, f32);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09D1D140_em82(char *);
extern void func_09D22358_em82(char *, u8);
extern u8 func_09D22558_em82(char *);
extern void func_09D2CAC8_em82(char *);

void func_09D22180_em82(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x34, 0, 0);
        func_09D22358_em82(p, 0xE);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 116.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(q + 0x18) = 0;
            *(s32 *)(q + 0x10) = 0;
            *(s32 *)(q + 0x14) = *(s32 *)(p + 0x1F4);
            func_08865E40(p);
            *(s32 *)(p + 0x248) = 0xC1400000;
        } else if (func_08864408(p + 0x80, 0, 76.0f) != 0) {
            p[0x280] = 2;
            func_09D22558_em82(p);
        }
        break;
    case 2:
        func_09AC8CF8(p, q + 0x10);
        *(f32 *)(p + 0x244) += -2.0f;
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            func_09AC5228(p, 0x39, 6, 0);
            *(u8 *)(p + 0x1D5) += 1;
            p[0x280] = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2CAC8_em82(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1D140_em82(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
