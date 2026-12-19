/* unit_09D228D0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D228D0_em15.
 */
/* func_09D228D0_em15: byte state machine at +0x1D5 (states 0 to 4): descent
 * to the floor height at +0x2CC, the height at +0x204 clamped to it at the end.
 * Descriptions are hypotheses read from the code. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBE4;

extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1E608_em15(char *, u8);
extern u8 func_09D1EB18_em15(char *);
extern void func_09D1EBE8_em15(char *);
extern void func_09D27C00_em15(char *);

void func_09D228D0_em15(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228(p, 0x12, 0xA, 0x1E);
        func_09D1E608_em15(p, 2);
        *(u8 *)(p + 0x280) = 2;
        *(u8 *)(p + 0x5F0) = 0;
        *(u8 *)(p + 0x523) = 1;
        break;
    case 1:
        func_09D1EB18_em15(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if (func_09D1EB18_em15(p) != 0) {
            if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC) + 800.0f * *(f32 *)(p + 0x224)) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0xB, 0, 0);
                func_08865E40(p);
                if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
                    *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
                }
                *(f32 *)(p + 0x244) = (*(f32 *)(p + 0x2CC) - *(f32 *)(p + 0x204)) / 30.0f;
                if (*(f32 *)(p + 0x244) >= 0.0f) {
                    *(f32 *)(p + 0x244) = -10.0f;
                }
                func_09D27C00_em15(p);
            }
        }
        break;
    case 3:
        func_09AC8CF8(p, p + 0x1F0);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x13, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
